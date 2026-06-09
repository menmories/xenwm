#ifndef XEN_WINDOWMGR_H
#define XEN_WINDOWMGR_H

#include <X11/Xlib.h>
#include <X11/Xutil.h>

class XenWindowMgr
{
public:
    XenWindowMgr();
    ~XenWindowMgr();

    bool init();
    void destroy();


    void run();

private:
    Display* m_display;
};


#endif  //XEN_WINDOWMGR_H

