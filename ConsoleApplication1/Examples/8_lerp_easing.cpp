//#include <SFML/Graphics.hpp>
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
//    shape.setFillColor(sf::Color::Green);
//
//    sf::Vector2f position(400, 300);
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
//        sf::Vector2f mousePosition = (sf::Vector2f)sf::Mouse::getPosition(window);
//
//        position = lerp(position, mousePosition, 0.001);
//
//        shape.setPosition(position);
//        window.clear();
//        window.draw(shape);
//        window.display();
//    }
//
//    return 0;
//}