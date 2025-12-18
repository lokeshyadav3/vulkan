#pragma once
#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#include <string>

class Window
{
public:
    Window(uint32_t width, uint32_t height, const std::string& title);
    ~Window();

    // Disable copy
    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;

    bool ShouldClose() const;
    void PollEvents() const;

    GLFWwindow* GetHandle() const;

    uint32_t GetWidth() const { return m_Width; }
    uint32_t GetHeight() const { return m_Height; }

private:
    void Init();
    void Shutdown();

private:
    uint32_t m_Width;
    uint32_t m_Height;
    std::string m_Title;

    GLFWwindow* m_Window = nullptr;
};
