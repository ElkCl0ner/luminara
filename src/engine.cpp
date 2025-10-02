#include <luminara/engine.hpp>

#include <chrono>
#include <iostream>
#include <thread>

lumi::Engine* lumi::Engine::instance = nullptr;

lumi::Engine::Engine()
{
    lumi::Engine::instance = this;
    // Initialize GLFW
    if (!glfwInit()) {
        std::cerr << "Failed to initialize GLFW\n";
        return;
    }

    // OpenGL version 3.3 Core
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
}

lumi::Engine::~Engine()
{
    glfwTerminate();
}

void lumi::Engine::start()
{

    this->running = true;

    while (this->running) {
        for (lumi::Window& window : this->windows) {
            window.onUpdate();
        }

        std::this_thread::sleep_for(std::chrono::milliseconds(1000));
    }
}

void lumi::Engine::stop()
{
    this->running = false;
}

void lumi::Engine::addWindow(const WindowSpec& spec)
{
    this->windows.emplace_back(spec);
}
