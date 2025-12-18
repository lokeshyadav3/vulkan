#include "window/Window.h"

#include <stdexcept>
#include <iostream>

Window::Window(uint32_t width, uint32_t height, const std::string& title)
    : m_Width(width), m_Height(height), m_Title(title)
{
    Init();
}

Window::~Window()
{
    Shutdown();
}

void Window::Init()
{
    if (!glfwInit())
    {
        throw std::runtime_error("Failed to initialize GLFW");
    }

    // Vulkan does not need OpenGL context
    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
    glfwWindowHint(GLFW_RESIZABLE, GLFW_FALSE);

    m_Window = glfwCreateWindow(
        static_cast<int>(m_Width),
        static_cast<int>(m_Height),
        m_Title.c_str(),
        nullptr,
        nullptr
    );

    if (!m_Window)
    {
        glfwTerminate();
        throw std::runtime_error("Failed to create GLFW window");
    }
}

void Window::Shutdown()
{
    if (m_Window)
    {
        glfwDestroyWindow(m_Window);
        m_Window = nullptr;
    }

    glfwTerminate();
}

bool Window::ShouldClose() const
{
    return glfwWindowShouldClose(m_Window);
}

void Window::PollEvents() const
{
    glfwPollEvents();
}

GLFWwindow* Window::GetHandle() const
{
    return m_Window;
}
