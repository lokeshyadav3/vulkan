#include "core/Application.h"

#include <stdexcept>

Application::Application()
    : m_Window(800, 600, "Vulkan Triangle")
{
    // Vulkan initialization will be added here later:
    // - VulkanInstance
    // - Surface
    // - Device
    // - Swapchain
}

Application::~Application()
{
    // Vulkan cleanup will be added here later
}

void Application::Run()
{
    MainLoop();
}

void Application::MainLoop()
{
    while (!m_Window.ShouldClose())
    {
        m_Window.PollEvents();

        // Later:
        // DrawFrame();
    }
}
