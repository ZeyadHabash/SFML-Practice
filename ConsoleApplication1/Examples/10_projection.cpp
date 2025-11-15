//#include <SFML/Graphics.hpp>
//
//float dot(const sf::Vector2f& v1, const sf::Vector2f& v2)
//{
//    return v1.x * v2.x + v1.y * v2.y;
//}
//
//sf::Vector2f proj(const sf::Vector2f& v1, const sf::Vector2f& v2)
//{
//    return (dot(v1, v2) / dot(v2, v2)) * v2;
//}
//
//class DraggablePoint {
//
//private:
//    bool isDragging;
//
//public:
//    sf::CircleShape point;
//
//    DraggablePoint(float x, float y) :point(10), isDragging(false)
//    {
//        point.setPosition(x, y);
//        point.setOrigin(10, 10);
//    }
//
//
//    void onBeginDrag(sf::Vector2f mousePosition)
//    {
//        isDragging = point.getGlobalBounds().contains(mousePosition);
//    }
//
//    void drag(sf::Vector2f mousePosition)
//    {
//        if (!isDragging) return;
//
//        point.setPosition(mousePosition);
//    }
//
//    void endDrag()
//    {
//        isDragging = false;
//    }
//
//    sf::Vector2f getPosition()
//    {
//        return point.getPosition();
//    }
//
//};
//
//int main()
//{
//    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Template!");
//    
//    DraggablePoint p0(100, 500);
//    DraggablePoint p1(400, 100);
//
//    sf::CircleShape p(10, 10);
//    p.setOrigin(10,10);
//    p.setFillColor(sf::Color::Green);
//
//    sf::VertexArray lines(sf::LineStrip, 2);
//
//    while (window.isOpen())
//    {
//        sf::Vector2f mousePos = (sf::Vector2f)sf::Mouse::getPosition(window);
//
//        sf::Event event;
//        while (window.pollEvent(event))
//        {
//            if (event.type == sf::Event::Closed)
//                window.close();
//
//            if (event.type == sf::Event::MouseButtonPressed)
//            {
//                p0.onBeginDrag(mousePos);
//                p1.onBeginDrag(mousePos);
//            }
//
//            if (event.type == sf::Event::MouseButtonReleased)
//            {
//                p0.endDrag();
//                p1.endDrag();
//            }
//        }
//
//        if (sf::Mouse::isButtonPressed(sf::Mouse::Left))
//        {
//            p0.drag(mousePos);
//            p1.drag(mousePos);
//        }
//
//        lines[0].position = p0.getPosition();
//        lines[1].position = p1.getPosition();
//
//        
//        sf::Vector2f v1 = mousePos - p0.getPosition();
//        sf::Vector2f v2 = p1.getPosition() - p0.getPosition();
//
//        p.setPosition(p0.getPosition() + proj(v1, v2));
//        //p.setPosition(proj(mousePos, v2));
//
//        window.clear();
//        window.draw(lines);
//        window.draw(p0.point);
//        window.draw(p1.point);
//        window.draw(p);
//        window.display();
//    }
//
//    return 0;
//}