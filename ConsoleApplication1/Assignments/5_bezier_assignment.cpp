// // create a cubic bezier curve that can be controller by 4 control points. (5 points)
// // when the player clicks space move a circle along the curve. (10 points)

// #include <SFML/Graphics.hpp>
// using namespace sf;

// Color operator*(float s, const Color &color)
// {
//     return Color(s * color.r, s * color.g, s * color.b, s * color.a);
// }

// template <class T>
// T lerp(T start, T end, float a)
// {
//     if (a <= 0)
//         return start;
//     if (a >= 1)
//         return end;
//     return (1 - a) * start + a * end;
// }

// Vector2f getBezierPoint(const Vector2f &p0, const Vector2f &p1, const Vector2f &p2, const Vector2f &p3, float t)
// {
//     Vector2f p01 = lerp(p0, p1, t);
//     Vector2f p12 = lerp(p1, p2, t);
//     Vector2f p23 = lerp(p2, p3, t);

//     Vector2f pp1 = lerp(p01, p12, t); // lerp between the lerp points on the first and second lines
//     Vector2f pp2 = lerp(p12, p23, t); // lerp between the lerp points on the second and third lines
//     return lerp(pp1, pp2, t);
// }

// void getBezierCurve(const Vector2f &p0, const Vector2f &p1, const Vector2f &p2, const Vector2f &p3, VertexArray &curve)
// {
//     float t = 0;
//     int vertexCount = curve.getVertexCount();
//     float deltaT = 1.0 / (vertexCount - 1);

//     for (int i = 0; i < vertexCount; i++)
//     {
//         curve[i].position = getBezierPoint(p0, p1, p2, p3, t);

//         curve[i].color = lerp(Color::Cyan, Color::Magenta, t);

//         t += deltaT;
//     }
// }

// class DraggablePoint
// {

// private:
//     bool isDragging;

// public:
//     CircleShape point;

//     DraggablePoint(float x, float y) : point(10), isDragging(false)
//     {
//         point.setPosition(x, y);
//         point.setOrigin(10, 10);
//     }

//     void onBeginDrag(Vector2f mousePosition)
//     {
//         isDragging = point.getGlobalBounds().contains(mousePosition);
//     }

//     void drag(Vector2f mousePosition)
//     {
//         if (!isDragging)
//             return;

//         point.setPosition(mousePosition);
//     }

//     void endDrag()
//     {
//         isDragging = false;
//     }

//     Vector2f getPosition()
//     {
//         return point.getPosition();
//     }
// };

// int main()
// {
//     RenderWindow window(VideoMode(800, 600), "SFML Template!");
//     DraggablePoint p0(100, 500);
//     DraggablePoint p1(100, 100);
//     DraggablePoint p2(700, 100);
//     DraggablePoint p3(700, 500);

//     VertexArray lines(LineStrip, 4);
//     VertexArray curve(LineStrip, 30);

//     Clock clock;
//     bool animating = false;
//     float time = 0;
//     float animTime = 1;
//     CircleShape movingCircle(20);
//     movingCircle.setFillColor(Color::Cyan);
//     movingCircle.setOrigin(20, 20);
//     movingCircle.setPosition(p0.getPosition());

//     while (window.isOpen())
//     {
//         Vector2f mousePos = (Vector2f)Mouse::getPosition(window);

//         Event event;
//         while (window.pollEvent(event))
//         {
//             if (event.type == Event::Closed)
//                 window.close();

//             if (event.type == Event::MouseButtonPressed)
//             {
//                 p0.onBeginDrag(mousePos);
//                 p1.onBeginDrag(mousePos);
//                 p2.onBeginDrag(mousePos);
//                 p3.onBeginDrag(mousePos);
//             }

//             if (event.type == Event::MouseButtonReleased)
//             {
//                 p0.endDrag();
//                 p1.endDrag();
//                 p2.endDrag();
//                 p3.endDrag();
//             }
//         }

//         if (Keyboard::isKeyPressed(Keyboard::Space))
//         {
//             animating = true;
//             clock.restart();
//         }

//         if (animating)
//         {
//             time = clock.getElapsedTime().asSeconds();
//             Vector2f pos = getBezierPoint(p0.getPosition(), p1.getPosition(), p2.getPosition(), p3.getPosition(), time);
//             movingCircle.setFillColor(lerp(Color::Cyan, Color::Magenta, time));
//             movingCircle.setPosition(pos);

//             if (time >= animTime)
//             {
//                 animating = false;
//                 time = 0;
//             }
//         }

//         if (Mouse::isButtonPressed(Mouse::Left))
//         {
//             p0.drag(mousePos);
//             p1.drag(mousePos);
//             p2.drag(mousePos);
//             p3.drag(mousePos);
//         }

//         lines[0].position = p0.getPosition();
//         lines[1].position = p1.getPosition();
//         lines[2].position = p2.getPosition();
//         lines[3].position = p3.getPosition();

//         getBezierCurve(p0.getPosition(), p1.getPosition(), p2.getPosition(), p3.getPosition(), curve);

//         window.clear();
//         window.draw(curve);
//         window.draw(lines);
//         window.draw(p0.point);
//         window.draw(p1.point);
//         window.draw(p2.point);
//         window.draw(p3.point);
//         if (animating)
//             window.draw(movingCircle);
//         window.display();
//     }

//     return 0;
// }