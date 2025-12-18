#pragma once

#include <vulkan/vulkan.h>
#include <vector>
#include <string>

class VulkanInstance
{
public:
    VulkanInstance(const char* applicationName);
    ~VulkanInstance();

    // Non-copyable
    VulkanInstance(const VulkanInstance&) = delete;
    VulkanInstance& operator=(const VulkanInstance&) = delete;

    VkInstance GetInstance() const { return m_Instance; }

private:
    void CreateInstance();
    void SetupDebugMessenger();

    bool CheckValidationLayerSupport();
    std::vector<const char*> GetRequiredExtensions();

private:
    VkInstance m_Instance = VK_NULL_HANDLE;

#ifndef NDEBUG
    VkDebugUtilsMessengerEXT m_DebugMessenger = VK_NULL_HANDLE;
#endif

    const char* m_ApplicationName;
};
