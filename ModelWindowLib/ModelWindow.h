#pragma once
#include <string>
#include <iostream>
using namespace std;

class ModelWindow {
private:
    string title;
    int x, y;
    int width, height;
    string color;
    bool visible;
    bool framed;

public:
    ModelWindow();
    ModelWindow(string, int, int, int, int, string, bool, bool);
    ModelWindow(const ModelWindow&);
    ~ModelWindow();

    void Init();
    void Read();
    void Display();
    string toString();

    void MoveHorizontal(int dx);
    void MoveVertical(int dy);
    void Resize(int dw, int dh);
    void ChangeColor(string newColor);
    void SetVisible(bool v);
    void SetFrame(bool f);

    ModelWindow operator+(pair<int, int> offset) const;
    ModelWindow& operator+=(pair<int, int> size);
    bool operator==(const ModelWindow& other) const;
    friend ostream& operator<<(ostream& os, const ModelWindow& w);
};
