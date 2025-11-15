//#include <SFML/Graphics.hpp>
//
//sf::Color operator*(float s, const sf::Color& color)
//{
//    return sf::Color(s * color.r, s * color.g, s * color.b, s * color.a);
//}
//
//template<class T>
//T lerp(T start, T end, float a)
//{
//    if (a <= 0) return start;
//    if (a >= 1) return end;
//    return (1 - a) * start + a * end;
//}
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
//    float d = 3;
//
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
//
//        position = lerp(startPosition, targetPosition, time / d);
//        color = lerp(startColor, endColor, time / d);
//
//
//        shape.setFillColor(color);
//        shape.setPosition(position);
//
//        window.clear();
//        window.draw(shape);
//        window.display();
//    }
//
//    return 0;
//}