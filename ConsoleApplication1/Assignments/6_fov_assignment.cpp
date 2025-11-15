// // Draw circles A, and B.
// // A is static, but B moves up, down, left and right with arrow or wasd. (5 points)
// // Draw a FOV cone for B that rotates with mouse.use the arc function created in the Arc assignment(5 points)
// // FOV had a distance limit(circle's radius) and an angle limit.
// // Implement the distance limit condition(10 points)
// // Implement the angle limit(10 points)
// // Apply condition if circle A is in range of circle B change the color of the field - of - view(FOV) cone.

// #include <SFML/Graphics.hpp>
// #include <iostream>
// #define PI (22 / 7.0)

// using namespace sf;
// using namespace std;

// float dot(const sf::Vector2f &v1, const sf::Vector2f &v2)
// {
//     return v1.x * v2.x + v1.y * v2.y;
// }

// Vector2f proj(const sf::Vector2f &v1, const sf::Vector2f &v2)
// {
//     return (dot(v1, v2) / dot(v2, v2)) * v2;
// }

// void updateArc(sf::ConvexShape &shape, const sf::Vector2f &center, float radius, float startAngle, float endAngle)
// {
//     int pointsCount = shape.getPointCount();
//     int startVal = 0;

//     float totalAngle = (endAngle - startAngle);
//     float deltaAngle = totalAngle / pointsCount;
//     float angle = startAngle;

//     if (totalAngle < 2 * PI - 0.01f) // this exists to make sure a full circle is actually drawn as a full circle otherwise it would be missing a wedge
//     {
//         deltaAngle = totalAngle / (pointsCount - 1);
//         startVal++;
//         shape.setPoint(0, Vector2f(0, 0)); // we want the arc to be starting from the center so we need to guarantee a point at the center
//     }

//     for (int i = startVal; i < pointsCount; i++)
//     {
//         sf::Vector2f point;

//         point.x = radius * cos(angle);
//         point.y = radius * sin(angle);

//         shape.setPoint(i, point);

//         angle += deltaAngle;
//     }

//     shape.setOrigin(0, 0);
//     shape.setPosition(center);
// }

// bool circlesIntersect(float x1, float y1, float r1, float x2, float y2, float r2)
// {
//     float dx = x2 - x1;

//     float dy = y2 - y1;

//     float distance = sqrt(dx * dx + dy * dy);

//     return distance <= (r1 + r2) && distance >= fabs(r1 - r2);
// }

// static Clock tempclock;

// bool isSeen(const Vector2f &seekerPosition, const Vector2f &hiderPosition, const Vector2f &fovVector, float fovAngle, float hiderRadius)
// {
//     bool seen = true;

//     Vector2f seekerHiderVec = hiderPosition - seekerPosition;
//     float seekerHiderMag = sqrtf(dot(seekerHiderVec, seekerHiderVec));
//     float fovMag = sqrtf(dot(fovVector, fovVector));

//     Vector2f seekerHiderUnitVec = seekerHiderVec / seekerHiderMag;
//     Vector2f fovUnitVec = fovVector / fovMag;

//     if (fovMag + hiderRadius < seekerHiderMag)
//         seen = false;

//     // if (!circlesIntersect(seekerPosition.x, seekerPosition.y, fovMag, hiderPosition.x, hiderPosition.y, hiderRadius))
//     //	seen = false;

//     // get angle between seekerHider and fov Vectors
//     // float angle = atan2(fovVector.y, fovVector.x) - atan2(seekerHiderUnitVec.y, seekerHiderUnitVec.x);
//     float angle = acos(dot(fovUnitVec, seekerHiderUnitVec));
//     angle = angle * (180.0f / PI);
//     if (abs(angle) > fovAngle + 20)
//         seen = false;

//     if (tempclock.getElapsedTime().asSeconds() >= 1)
//     {
//         cout << "Seeker Position: " << seekerPosition.x << ", " << seekerPosition.y << endl;
//         cout << "Hider Position: " << hiderPosition.x << ", " << hiderPosition.y << endl;
//         cout << "FOV Vector: " << fovVector.x << ", " << fovVector.y << endl;

//         cout << "SeekerHider Magnitude: " << seekerHiderMag << endl;
//         cout << "FOV Magnitude: " << fovMag << endl;

//         cout << "Angle Between forward Vector and SeekerHider Vector: " << angle << endl;

//         cout << "==================================" << endl;

//         tempclock.restart();
//     }

//     return seen;
// }

// int main()
// {
//     RenderWindow window(VideoMode(800, 600), "SFML Template!");

//     ConvexShape arc(30);
//     float circleRadius = 30;
//     CircleShape movingCircle(circleRadius, 30);
//     CircleShape staticCircle(circleRadius, 30);

//     arc.setFillColor(Color::Green);
//     movingCircle.setFillColor(Color::Cyan);
//     staticCircle.setFillColor(Color::White);

//     movingCircle.setOrigin(circleRadius, circleRadius);
//     staticCircle.setOrigin(circleRadius, circleRadius);

//     movingCircle.setPosition(400, 300);
//     staticCircle.setPosition(100, 400);

//     Clock clock;
//     float time = 0;
//     float deltaTime = 0;
//     float speed = 150; // px/s
//     float deltaDistance = 0;

//     while (window.isOpen())
//     {
//         Vector2f mousePos = (Vector2f)Mouse::getPosition(window);

//         Event event;
//         while (window.pollEvent(event))
//         {
//             if (event.type == Event::Closed)
//                 window.close();
//         }

//         float currentTime = clock.getElapsedTime().asSeconds();
//         deltaTime = currentTime - time;
//         time = currentTime;

//         deltaDistance = speed * deltaTime;

//         if (Keyboard::isKeyPressed(Keyboard::W))
//             movingCircle.move(0, -deltaDistance);
//         if (Keyboard::isKeyPressed(Keyboard::A))
//             movingCircle.move(-deltaDistance, 0);
//         if (Keyboard::isKeyPressed(Keyboard::S))
//             movingCircle.move(0, deltaDistance);
//         if (Keyboard::isKeyPressed(Keyboard::D))
//             movingCircle.move(deltaDistance, 0);

//         Vector2f forward = mousePos - movingCircle.getPosition();
//         float angle = atan2f(forward.y, forward.x) * (180.0f / PI);

//         float fovAngle = 40;

//         float startAngle = (PI / 180.0f) * (angle - fovAngle);
//         float endAngle = (PI / 180.0f) * (angle + fovAngle);

//         float arcRadius = 80;
//         updateArc(arc, movingCircle.getPosition(), arcRadius, startAngle, endAngle);

//         Vector2f unitForward = forward / sqrtf(dot(forward, forward));
//         if (isSeen(movingCircle.getPosition(), staticCircle.getPosition(), unitForward * arcRadius, fovAngle, circleRadius))
//             arc.setFillColor(Color::Red);
//         else
//             arc.setFillColor(Color::Green);

//         window.clear();
//         window.draw(staticCircle);
//         window.draw(arc);
//         window.draw(movingCircle);
//         window.display();
//     }

//     return 0;
// }