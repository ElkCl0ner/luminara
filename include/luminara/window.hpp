#pragma once

#include <stdint.h>

#include <GLFW/glfw3.h>

namespace lumi
{
    struct WindowSpec
    {
        char* title;
        uint32_t width;
        uint32_t height;
    };
    

    class Window
    {
        private:
            GLFWwindow* window;

        public:
            Window(const WindowSpec& spec);
            ~Window();
            void onUpdate();
    };
} // namespace lumi
