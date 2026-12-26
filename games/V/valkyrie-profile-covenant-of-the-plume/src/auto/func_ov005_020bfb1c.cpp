/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov005_020bfb1c */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_020a9c20[];
extern void *data_020b8260;
struct Window;
struct WindowBase;
void *func_0204e330(size_t size);
int func_0207d508(WindowBase *self);
void func_02081860(Window *self, int arg1, int x, int y, int width, int height, int flags);
void func_0204ffe4(void *list, Window *window);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *memory) throw(); /* func_0204e410 */

/* The window seen through its virtual functions. */
struct WindowVirtual {
    virtual void unk_v00();
    virtual void unk_v04();
    virtual void unk_v08();
    virtual void unk_v0C();
    virtual void unk_v10();
    virtual void unk_v14();
    virtual void unk_v18();
    virtual void destroy(int arg);
};

struct WindowBase {
    void *vtable;    // 0x00
    u8 unk_04[0x2C]; // 0x04

    WindowBase() {
        func_0207d508(this);
    }
    ~WindowBase();
};

struct Window : public WindowBase {
    int state; // 0x30
    int step;  // 0x34
    u8 unk_38[0x24];
    u8 closing; // 0x5C

    Window() {
        vtable = data_020a9c20;
    }
    ~Window();
};

struct Params {
    u8 unk_00[0x54];
    int x; // 0x54
    int y; // 0x58
    u8 unk_5C[0x4C];
    int width;    // 0xA8
    int height;   // 0xAC
    u8 frame;  // 0xB0
    u8 shadow;   // 0xB1
    u8 centered; // 0xB2
};

struct Script {
    u8 unk_000[0x20];
    Params *params; // 0x20
    u8 unk_024[0xC];
    Window *window; // 0x30
    u8 unk_034[0x564];
    u8 windowOpen; // 0x598
};

extern "C" {
static inline void Window_SetState(Window *self, int state) {
    self->state = state;
    self->step  = 0;
}

static inline u8 IsShadow(const Params *p) {
    return p->shadow;
}
static inline u8 IsCentered(const Params *p) {
    return p->centered;
}
static inline u8 IsFrame(const Params *p) {
    return p->frame;
}
void func_ov005_020bfb1c(Script *self) {
    Params *params = self->params;
    int x          = params->x;
    int y          = params->y;
    int width      = params->width;
    int height     = params->height;
    u8 frame       = IsFrame(params);
    u8 shadow      = IsShadow(params);
    u8 centered    = IsCentered(params);
    int flags;
    if (x == 0 && y == 0 && width == 0 && height == 0) {
        x = y  = 0;
        width  = 0x20;
        height = 0xA;
    }
    if (self->window != 0) {
        ((WindowVirtual *) self->window)->destroy(0);
        self->window = 0;
    }
    Window *window = new Window;
    self->window   = window;
    flags          = 0;
    if (!frame) {
        flags |= 2;
    }
    if (!shadow) {
        flags |= 8;
    }
    if (centered) {
        flags |= 0x14;
    }
    func_02081860(window, 0, x, y, width, height, flags);
    Window_SetState(window, 1);
    window->closing = 1;
    func_0204ffe4(data_020b8260, window);
    self->windowOpen = 1;
}
}
