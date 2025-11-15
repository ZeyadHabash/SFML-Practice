// // make a function with the following signature
// // void updateArc(sf::ConvexShape& shape, const sf::Vector2f& center, float radius, float startAngle, float endAngle)
// // that takes a start and end angle and creates a part circle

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
//         shape.setPoint(0, center); // we want the arc to be starting from the center so we need to guarantee a point at the center
//     }

//     for (int i = startVal; i < pointsCount; i++)
//     {
//         sf::Vector2f point;

//         point.x = center.x + radius * cos(angle);
//         point.y = center.y + radius * sin(angle);

//         shape.setPoint(i, point);

//         angle += deltaAngle;
//     }
// }

// int main()
// {
//     RenderWindow window(VideoMode(800, 600), "SFML Template!");
//     ConvexShape shape(30);
//     shape.setFillColor(sf::Color::Red);

//     while (window.isOpen())
//     {
//         Event event;
//         while (window.pollEvent(event))
//         {
//             if (event.type == Event::Closed)
//                 window.close();
//         }

//         updateArc(shape, Vector2f(400, 300), 80, 0, PI / 4);

//         window.clear();
//         window.draw(shape);
//         window.display();
//     }

//     return 0;
// }