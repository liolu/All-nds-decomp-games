/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    PLANE_MAIN,
    PLANE_SUB
} Plane;

typedef struct {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty[2];
} Screen;

typedef struct {
    /* 0x00 */ u16 *cells;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ u8 stride;
} Layer;

typedef struct {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Layer layers[8];
    /* 0x6C */ Screen *screen;
    /* 0x70 */ Plane plane;
    /* 0x74 */ int x;
    /* 0x78 */ int y;
    /* 0x7C */ int pitch;
    /* 0x80 */ s32 unk_80;
    /* 0x84 */ u8 visible;
} Canvas;

struct Widget {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy();
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ Widget *next;
};

typedef struct {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ u8 widgets[8];
    /* 0x28 */ Widget *first;
} Window;

extern "C" {

void func_0204f954(Window *self);
void func_0204f970(Window *self, int arg1);
void func_0207bec8(Screen *screen, Canvas *canvas);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

void func_0207d5ac(Window *self, int arg1) {
    Widget *end = (Widget *) self->widgets;

    while (1) {
        Widget *widget = end->next;
        if (widget == end) {
            break;
        }
        widget->destroy();
    }
    Canvas *canvas = self->canvas;
    if (canvas != NULL) {
        func_0207bec8(canvas->screen, canvas);
        Screen_SetDirty(canvas->screen, canvas->plane);
        self->canvas = 0;
    }
    func_0204f954(self);
    func_0204f970(self, arg1);
}
}
