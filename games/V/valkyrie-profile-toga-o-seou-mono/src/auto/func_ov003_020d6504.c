/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    PLANE_MAIN,
    PLANE_SUB
} Plane;

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty[2];
} Screen;

typedef struct Layer {
    /* 0x00 */ u16 *map;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u8 stride;
} Layer;

typedef struct Canvas {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Layer layers[8];
    /* 0x6C */ Screen *screen;
    /* 0x70 */ Plane plane;
    /* 0x74 */ int x;
    /* 0x78 */ int y;
    /* 0x7C */ int pitch;
    /* 0x80 */ int unk_80;
    /* 0x84 */ u8 visible;
} Canvas;

typedef struct Part {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x20 */ int value;
} Part;

typedef struct Window {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3C */ u8 unk_3C[0x18];
    /* 0x54 */ Part *part;
    /* 0x58 */ u8 unk_58[0x18];
    /* 0x70 */ u8 unk_70;
} Window;

extern int func_ov003_020d63f4(Window *self);
extern void func_0207d624(Window *self, int arg1);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_SetVisible(Canvas *canvas, int visible) {
    if (canvas != NULL) {
        canvas->visible = visible;
        Screen_SetDirty(canvas->screen, canvas->plane);
    }
}

static inline void Window_SetVisible(Window *self, int visible) {
    Canvas_SetVisible(self->canvas, visible);
    self->visible = visible;
    self->dirty   = 1;
}

static inline void Part_SetVisible(Part *part, int visible) {
    part->visible = visible;
    part->dirty   = 1;
}

void func_ov003_020d6504(Window *self, int arg1) {
    if (func_ov003_020d63f4(self) != 0) {
        Window_SetVisible(self, 0);
        if (self->unk_70 != 0) {
            Part_SetVisible(self->part, 0);
        }
    }
    func_0207d624(self, arg1);
}
