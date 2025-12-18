#pragma once

#include "window/Window.h"

class Application
{
public:
    Application();
    ~Application();

    // Non-copyable
    Application(const Application&) = delete;
    Application& operator=(const Application&) = delete;

    void Run();

private:
    void MainLoop();

private:
    Window m_Window;
};
