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

typedef struct Battle {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ u16 *tiles;
} Battle;

typedef struct Part {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x20 */ int value;
} Part;

typedef struct Frame {
    /* 0x00 */ u8 unk_00[0x1D];
    /* 0x1D */ u8 busy;
    /* 0x1E */ u8 unk_1E[0x54];
    /* 0x72 */ u8 opening;
    /* 0x73 */ u8 closing;
} Frame;

typedef struct SubWindow {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
} SubWindow;

typedef struct Owner {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ SubWindow *help;
} Owner;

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
    /* 0x3C */ Battle *battle;
    /* 0x40 */ Owner *owner;
    /* 0x44 */ Frame *frame;
    /* 0x48 */ Part *icons[5];
    /* 0x5C */ Part *rows[5];
    /* 0x70 */ Part *names[5];
    /* 0x84 */ Part *counts[5];
    /* 0x98 */ Part *unk_98;
    /* 0x9C */ Part *unk_9C;
    /* 0xA0 */ int ids[5];
    /* 0xB4 */ int count;
    /* 0xB8 */ int cursor; /* 1-based */
    /* 0xBC */ int unk_BC;
    /* 0xC0 */ int result;
    /* 0xC4 */ u8 unk_C4;
    /* 0xC5 */ u8 unk_C5;
    /* 0xC6 */ u8 opening;
    /* 0xC7 */ u8 closing;
} Window;

extern void func_ov003_020c1ba8(Window *self);
extern void func_ov003_020c20fc(Window *self);
extern void func_ov003_020bea74(Battle *battle, int arg1, int arg2, int arg3, int arg4);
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

static inline void SubWindow_SetVisible(SubWindow *self, int visible) {
    Canvas_SetVisible(self->canvas, visible);
    self->visible = visible;
    self->dirty   = 1;
}

static inline void Part_SetVisible(Part *part, int visible) {
    part->visible = visible;
    part->dirty   = 1;
}

static inline void Part_SetValue(Part *part, int value) {
    part->value = value;
    part->dirty = 1;
}

static inline u16 *Battle_GetTiles(Battle *battle, int x, int y) {
    return battle->tiles + (y * 0x20 + x);
}

static inline void Window_ShowRow(Window *self, int cursor) {
    int i;
    int index = cursor - 1;

    for (i = 0; i < self->count; i++) {
        Part_SetValue(self->rows[i], (int) Battle_GetTiles(self->battle, 3, i == index ? 0x16 : 0x14));
    }
}

static inline void Window_ShowHelp(Window *self) {
    int id = *(self->ids + self->cursor - 1);
    int index;
    int page;
    int message;

    if (id != 0) {
        index   = id - 1;
        page    = index + 1;
        message = index + 0x19;
    } else {
        message = 0;
        page    = 0;
    }
    func_ov003_020bea74(self->battle, self->unk_C5, page, self->unk_C5, message);
}

static inline void Window_ShowParts(Window *self, int visible) {
    int i;

    for (i = 0; i < self->count; i++) {
        Part_SetVisible(self->icons[i], visible);
        Part_SetVisible(self->rows[i], visible);
        Part_SetVisible(self->names[i], visible);
        Part_SetVisible(self->counts[i], visible);
    }
    Part_SetVisible(self->unk_98, visible);
    Part_SetVisible(self->unk_9C, visible);
}

void func_ov003_020c1d98(Window *self, int arg1) {
    if (self->state != 0) {
        switch (self->state) {
            case 1:
                if (self->step == 0) {
                    Window_SetVisible(self, 1);
                    self->frame->opening = 1;
                    self->step++;
                } else if (self->frame->busy == 0) {
                    func_ov003_020c20fc(self);
                    Window_ShowRow(self, self->cursor);
                    Window_ShowParts(self, 1);
                    Window_ShowHelp(self);
                    SubWindow_SetVisible(self->owner->help, 1);
                    self->opening = 0;
                    self->state   = 0;
                }
                break;
            case 2:
                func_ov003_020c1ba8(self);
                break;
            case 3:
                if (self->step == 0) {
                    if (self->result == -1) {
                        SubWindow_SetVisible(self->owner->help, 0);
                    }
                    Window_ShowParts(self, 0);
                    func_ov003_020bea74(self->battle, 0, 0, 0, 0);
                    self->frame->closing = 1;
                    self->step++;
                } else if (self->frame->busy == 0) {
                    Window_SetVisible(self, 0);
                    self->closing = 0;
                    self->state   = 0;
                }
                break;
        }
    }
    func_0207d624(self, arg1);
}
