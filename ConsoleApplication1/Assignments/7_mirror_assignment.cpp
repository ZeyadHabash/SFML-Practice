// // create an adjustable line from two draggable points.
// // create an adjustable triangle from three draggable points.
// // make a triangle that represents the reflection of the adjustable triangle.
// // start with reflecting 1 point(10 points)
// // reflect all three triangle points(5 points)

// #include <SFML/Graphics.hpp>

// using namespace sf;

// float dot(const sf::Vector2f &v1, const sf::Vector2f &v2)
// {
//     return v1.x * v2.x + v1.y * v2.y;
// }

// Vector2f proj(const sf::Vector2f &v1, const sf::Vector2f &v2)
// {
//     return (dot(v1, v2) / dot(v2, v2)) * v2;
// }

// class DraggablePoint
// {

// private:
//     bool isDragging;

// public:
//     sf::CircleShape point;

//     DraggablePoint(float x, float y) : point(10), isDragging(false)
//     {
//         point.setPosition(x, y);
//         point.setOrigin(10, 10);
//     }

//     void onBeginDrag(sf::Vector2f mousePosition)
//     {
//         isDragging = point.getGlobalBounds().contains(mousePosition);
//     }

//     void drag(sf::Vector2f mousePosition)
//     {
//         if (!isDragging)
//             return;

//         point.setPosition(mousePosition);
//     }

//     void endDrag()
//     {
//         isDragging = false;
//     }

//     sf::Vector2f getPosition()
//     {
//         return point.getPosition();
//     }
// };

// int main()
// {
//     RenderWindow window(VideoMode(800, 600), "SFML Template!");

//     // mirror
//     DraggablePoint m0(400, 100);
//     DraggablePoint m1(400, 500);

//     VertexArray mirror(LinesStrip, 2);
//     // shape
//     DraggablePoint p0(200, 200);
//     DraggablePoint p1(100, 400);
//     DraggablePoint p2(300, 400);

//     VertexArray triangle(Triangles, 3);

//     VertexArray mirroredTriangle(Triangles, 3);

//     mirroredTriangle[0].color = Color::Red;
//     mirroredTriangle[1].color = Color::Green;
//     mirroredTriangle[2].color = Color::Blue;

//     while (window.isOpen())
//     {
//         Vector2f mousePos = (Vector2f)Mouse::getPosition(window);
//         Event event;
//         while (window.pollEvent(event))
//         {
//             if (event.type == Event::Closed)
//                 window.close();
//             if (event.type == sf::Event::MouseButtonPressed)
//             {
//                 p0.onBeginDrag(mousePos);
//                 p1.onBeginDrag(mousePos);
//                 p2.onBeginDrag(mousePos);

//                 m0.onBeginDrag(mousePos);
//                 m1.onBeginDrag(mousePos);
//             }

//             if (event.type == Event::MouseButtonReleased)
//             {
//                 p0.endDrag();
//                 p1.endDrag();
//                 p2.endDrag();

//                 m0.endDrag();
//                 m1.endDrag();
//             }
//         }

//         if (Mouse::isButtonPressed(Mouse::Left))
//         {
//             p0.drag(mousePos);
//             p1.drag(mousePos);
//             p2.drag(mousePos);

//             m0.drag(mousePos);
//             m1.drag(mousePos);
//         }

//         triangle[0].position = p0.getPosition();
//         triangle[1].position = p1.getPosition();
//         triangle[2].position = p2.getPosition();

//         mirror[0].position = m0.getPosition();
//         mirror[1].position = m1.getPosition();

//         // Reflecting the triangle

//         Vector2f m0Vec = m0.getPosition();
//         Vector2f m1Vec = m1.getPosition();
//         Vector2f mirrorVec = m1Vec - m0Vec;

//         Vector2f P = p0.getPosition();
//         Vector2f W = P - m0Vec;
//         Vector2f projW = proj(W, mirrorVec);
//         Vector2f perp = m0Vec + projW;
//         Vector2f reflected = 2.0f * perp - P;
//         mirroredTriangle[0].position = reflected;

//         P = p1.getPosition();
//         W = P - m0Vec;
//         projW = proj(W, mirrorVec);
//         perp = m0Vec + projW;
//         reflected = 2.0f * perp - P;
//         mirroredTriangle[1].position = reflected;

//         P = p2.getPosition();
//         W = P - m0Vec;
//         projW = proj(W, mirrorVec);
//         perp = m0Vec + projW;
//         reflected = 2.0f * perp - P;
//         mirroredTriangle[2].position = reflected;

//         window.clear();
//         window.draw(triangle);
//         window.draw(mirror);
//         window.draw(mirroredTriangle);
//         window.draw(p0.point);
//         window.draw(p1.point);
//         window.draw(p2.point);
//         window.draw(m0.point);
//         window.draw(m1.point);
//         window.display();
//     }

//     return 0;
// }