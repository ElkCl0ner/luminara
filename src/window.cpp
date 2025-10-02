#include <luminara/window.hpp>

#include <luminara/engine.hpp>

lumi::Window::Window(const WindowSpec& spec)
{
    this->window = glfwCreateWindow(spec.width, spec.height, spec.title, nullptr, nullptr);
}

lumi::Window::~Window()
{
    glfwDestroyWindow(this->window);
}

void lumi::Window::onUpdate()
{
    glfwMakeContextCurrent(this->window);
    glfwPollEvents();
    if (glfwWindowShouldClose(this->window)) lumi::Engine::instance->stop();
}
