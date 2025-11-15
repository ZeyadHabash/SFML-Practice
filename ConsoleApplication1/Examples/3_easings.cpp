//#include <SFML/Graphics.hpp>
//#include "Expo.h" // from https://robertpenner.com/easing/
//
//int main()
//{
//    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Template!");
//    sf::CircleShape shape(20);
//    shape.setOrigin(20, 20);
//
//    shape.setFillColor(sf::Color::Green);
//
//    sf::Vector2f position(20, 20);
//
//    sf::Vector2f startPosition = position;
//    sf::Vector2f targetPosition = position;
//
//
//    sf::Color startColor = sf::Color::Cyan;
//    sf::Color endColor = sf::Color::Magenta;
//
//    sf::Color color = startColor;
//
//    sf::Clock clock;
//    float time;
//
//
//    bool isMoving = false;
//
//    while (window.isOpen())
//    {
//        sf::Event event;
//
//        while (window.pollEvent(event))
//        {
//            if (event.type == sf::Event::Closed)
//                window.close();
//
//            if (event.type == sf::Event::MouseButtonReleased)
//            {
//                targetPosition = (sf::Vector2f)sf::Mouse::getPosition(window);
//
//                startPosition = position;
//                clock.restart();
//
//            }
//        }
//
//
//        time = clock.getElapsedTime().asSeconds();
//
//        isMoving = time < 3;
//
//        /*if (isMoving)
//        {*/
//
//        position.x = Expo::easeInOut(time, startPosition.x, targetPosition.x - startPosition.x, 3);
//        position.y = Expo::easeInOut(time, startPosition.y, targetPosition.y - startPosition.y, 3);
//
//        color.r = Expo::easeInOut(time, startColor.r, endColor.r - startColor.r, 3);
//        color.g = Expo::easeInOut(time, startColor.g, endColor.g - startColor.g, 3);
//        color.b = Expo::easeInOut(time, startColor.b, endColor.b - startColor.b, 3);
//
//
//        shape.setFillColor(color);
//        shape.setPosition(position);
//
//        //}
//
//        window.clear();
//        window.draw(shape);
//        window.display();
//    }
//
//    return 0;
//}