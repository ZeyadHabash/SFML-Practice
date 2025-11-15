// // Draw pac-man using the circle equation and make its mouth oscillate using sin(t) (10 points).
// // Then make it rotate when pressing up, down, right and left arrows (5 points).

// #include <SFML/Graphics.hpp>
// #define PI (22 / 7.0)
// using namespace sf;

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

// int main()
// {
//     RenderWindow window(VideoMode(800, 600), "SFML Template!");
//     ConvexShape shape(30);
//     shape.setFillColor(Color::Yellow);
//     Clock clock;
//     float time = 0;

//     while (window.isOpen())
//     {
//         Event event;
//         while (window.pollEvent(event))
//         {
//             if (event.type == Event::Closed)
//                 window.close();
//         }
//         if (Keyboard::isKeyPressed(Keyboard::Up))
//         {
//             shape.setRotation(270);
//         }
//         if (Keyboard::isKeyPressed(Keyboard::Down))
//         {
//             shape.setRotation(90);
//         }
//         if (Keyboard::isKeyPressed(Keyboard::Left))
//         {
//             shape.setRotation(180);
//         }
//         if (Keyboard::isKeyPressed(Keyboard::Right))
//         {
//             shape.setRotation(0);
//         }

//         time = clock.getElapsedTime().asSeconds();
//         float mouthOscillation = 10.0f * sin(time * 20);
//         float startAngle = (PI / 180.0f) * (11.0f + mouthOscillation);
//         float endAngle = (PI / 180.0f) * (349.0f - mouthOscillation);

//         updateArc(shape, Vector2f(400, 300), 80, startAngle, endAngle);

//         window.clear();
//         window.draw(shape);
//         window.display();
//     }

//     return 0;
// }