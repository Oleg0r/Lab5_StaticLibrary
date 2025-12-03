#include "ModelWindow.h"
#include <iostream>
using namespace std;

ModelWindow::ModelWindow() {
    Init();
}

ModelWindow::ModelWindow(string t, int x_, int y_, int w, int h, string c, bool vis, bool fr) {
    title = t;
    x = x_;
    y = y_;
    width = w;
    height = h;
    color = c;
    visible = vis;
    framed = fr;
}

ModelWindow::ModelWindow(const ModelWindow& other) {
    title = other.title;
    x = other.x;
    y = other.y;
    width = other.width;
    height = other.height;
    color = other.color;
    visible = other.visible;
    framed = other.framed;
}

ModelWindow::~ModelWindow() {
    cout << "Знищено: " << title << endl;
}

void ModelWindow::Init() {
    title = "NoTitle";
    x = 0;
    y = 0;
    width = 100;
    height = 100;
    color = "white";
    visible = true;
    framed = true;
}

void ModelWindow::Read() {
    cout << "Назва: ";
    cin >> title;
    cout << "x y: ";
    cin >> x >> y;
    cout << "width height: ";
    cin >> width >> height;
    cout << "Колір: ";
    cin >> color;
    cout << "Видиме (1/0): ";
    cin >> visible;
    cout << "Рамка (1/0): ";
    cin >> framed;
}

void ModelWindow::Display() {
    cout << "\n*** ВІКНО ***\n";
    cout << toString() << endl;
}

string ModelWindow::toString() {
    return "Назва: " + title +
        "\nКоординати: (" + to_string(x) + ", " + to_string(y) + ")" +
        "\nРозмір: " + to_string(width) + "x" + to_string(height) +
        "\nКолір: " + color +
        "\nВидиме: " + string(visible ? "так" : "ні") +
        "\nРамка: " + string(framed ? "так" : "ні");
}

void ModelWindow::MoveHorizontal(int dx) {
    x += dx;
}

void ModelWindow::MoveVertical(int dy) {
    y += dy;
}

void ModelWindow::Resize(int dw, int dh) {
    width += dw;
    height += dh;
}

void ModelWindow::ChangeColor(string newColor) {
    color = newColor;
}

void ModelWindow::SetVisible(bool v) {
    visible = v;
}

void ModelWindow::SetFrame(bool f) {
    framed = f;
}

ModelWindow ModelWindow::operator+(pair<int, int> offset) const {
    ModelWindow result(*this);
    result.x += offset.first;
    result.y += offset.second;
    return result;
}

ModelWindow& ModelWindow::operator+=(pair<int, int> size) {
    width += size.first;
    height += size.second;
    return *this;
}

bool ModelWindow::operator==(const ModelWindow& other) const {
    return (x == other.x && y == other.y &&
        width == other.width && height == other.height);
}

ostream& operator<<(ostream& os, const ModelWindow& w) {
    os << "*** ВІКНО ***\n";
    os << "Назва: " << w.title << "\n";
    os << "Координати: (" << w.x << ", " << w.y << ")\n";
    os << "Розмір: " << w.width << "x" << w.height << "\n";
    os << "Колір: " << w.color << "\n";
    os << "Видиме: " << (w.visible ? "так" : "ні") << "\n";
    os << "Рамка: " << (w.framed ? "так" : "ні") << "\n";
    return os;
}