#include "xen_windowmgr.h"
#include <X11/X.h>
#include <X11/Xlib.h>

XenWindowMgr::XenWindowMgr()
    : m_display(nullptr)
{

}

XenWindowMgr::~XenWindowMgr()
{

}

bool XenWindowMgr::init()
{
    m_display = XOpenDisplay(nullptr);
    if (!m_display) {
        return false;
    }

    XSetErrorHandler(nullptr);  //handle error if need

    XSelectInput(m_display, DefaultRootWindow(m_display), SubstructureNotifyMask);

    XSync(m_display, False);

    XSetErrorHandler(nullptr);

    XCloseDisplay(m_display);



    return true;
}

void XenWindowMgr::destroy()
{

}

void XenWindowMgr::run()
{
    
}



