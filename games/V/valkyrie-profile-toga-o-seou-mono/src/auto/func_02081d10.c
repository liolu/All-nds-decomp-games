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

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x1E */ u8 unk_1E[0x54];
    /* 0x72 */ u8 opening;
    /* 0x73 */ u8 closing;
} Widget;

typedef struct {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3B */ u8 unk_3B;
    /* 0x3C */ Widget *frame;
    /* 0x40 */ Widget *title;
    /* 0x44 */ Widget *cursor;
    /* 0x48 */ Widget *text;
    /* 0x4C */ int flags;
    /* 0x50 */ u8 unk_50[6];
    /* 0x56 */ u8 hasFrame;
    /* 0x57 */ u8 hasTitle;
    /* 0x58 */ u8 hasCursor;
    /* 0x59 */ u8 hasSound;
    /* 0x5A */ u8 unk_5A;
    /* 0x5B */ u8 unk_5B;
    /* 0x5C */ u8 opening;
    /* 0x5D */ u8 closing;
} Window;

int func_02067800(int arg0, int arg1);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_SetVisible(Canvas *canvas, u8 visible) {
    canvas->visible = visible;
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline void Window_SetVisible(Window *self, u8 visible) {
    if (self->canvas != NULL) {
        Canvas_SetVisible(self->canvas, visible);
    }
    self->visible = visible;
    self->dirty   = 1;
}

static inline void Widget_SetVisible(Widget *widget, u8 visible) {
    widget->visible = visible;
    widget->dirty   = 1;
}

void func_02081d10(Window *self) {
    if (self->step == 0) {
        if (self->hasSound != 0) {
            func_02067800(1, 0);
        }
        if (self->hasTitle != 0) {
            Widget_SetVisible(self->title, 0);
        }
        Widget_SetVisible(self->text, 0);
        if (self->hasFrame != 0) {
            self->frame->closing = 1;
        }
        self->step++;
        return;
    }
    if (self->hasFrame != 0 && self->frame->busy != 0) {
        return;
    }
    self->closing = 0;
    Window_SetVisible(self, 0);
    self->state = 0;
}
