//#include <SFML/Graphics.hpp>
//
//#define PI (22/7.0)
//
//void getCircle(const sf::Vector2f& center, const float radiusX, const float radiusY, sf::ConvexShape& shape)
//{
//    int pointsCount = shape.getPointCount();
//    float deltaAngle = (2 * PI) / pointsCount;
//    float angle = 0;
//
//    for (int i = 0; i < pointsCount; i++)
//    {
//        sf::Vector2f point;
//
//        point.x = center.x + radiusX * cos(angle);
//        point.y = center.y + radiusY * sin(angle);
//
//        shape.setPoint(i, point);
//
//        angle += deltaAngle;
//    }
//}
//
//int main()
//{
//    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Template!");
//    sf::ConvexShape shape(30);
//    shape.setFillColor(sf::Color::Red);
//    getCircle(sf::Vector2f(100, 100), 100, 100, shape);
//
//    while (window.isOpen())
//    {
//        sf::Event event;
//        while (window.pollEvent(event))
//        {
//            if (event.type == sf::Event::Closed)
//                window.close();
//        }
//
//        window.clear();
//        window.draw(shape);
//        window.display();
//    }
//
//    return 0;
//}