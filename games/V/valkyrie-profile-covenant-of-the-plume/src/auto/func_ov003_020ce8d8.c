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

typedef struct Pad {
    /* 0x00 */ u8 unk_00[6];
    /* 0x06 */ u16 pressed;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 repeated;
} Pad;

typedef struct Part {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x20 */ int value;
} Part;

typedef struct Arrow {
    /* 0x00 */ u8 unk_00[0x8B];
    /* 0x8B */ u8 pushed;
} Arrow;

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
    /* 0x3C */ u8 unk_3C[0x38];
    /* 0x74 */ Part *countPart;
    /* 0x78 */ Part *ownedPart;
    /* 0x7C */ Part *totalPart;
    /* 0x80 */ Arrow *left;
    /* 0x84 */ Arrow *right;
    /* 0x88 */ Arrow *up;
    /* 0x8C */ Arrow *down;
    /* 0x90 */ int selling;
    /* 0x94 */ int unk_94;
    /* 0x98 */ int price;
    /* 0x9C */ int owned;
    /* 0xA0 */ int money;
    /* 0xA4 */ int max;
    /* 0xA8 */ int count;
    /* 0xAC */ int total;
    /* 0xB0 */ int result;
} Window;

extern Pad data_020bd600;

extern int func_02067800(int sound, int arg1);
extern int func_02067a68(int arg0, int arg1);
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

static inline void Part_SetValue(Part *part, int value) {
    part->value = value;
    part->dirty = 1;
}

static inline int Window_CanTrade(Window *self) {
    int ok = 0;

    if (self->selling == 0) {
        if (self->total <= self->money) {
            ok = 1;
        }
    } else {
        if (self->total + self->money <= 99999999) {
            ok = 1;
        }
    }
    return ok;
}

void func_ov003_020ce8d8(Window *self, int arg1) {
    int count = self->count;

    if (data_020bd600.repeated & 0x20) {
        count--;
        if (count < 1) {
            count = 1;
        }
        self->left->pushed = 1;
    } else if (data_020bd600.repeated & 0x10) {
        count++;
        if (count > self->max) {
            count = self->max;
        }
        self->right->pushed = 1;
    } else if (data_020bd600.repeated & 0x80) {
        count -= 10;
        if (count < 1) {
            count = 1;
        }
        self->down->pushed = 1;
    } else if (data_020bd600.repeated & 0x40) {
        count += 10;
        if (count > self->max) {
            count = self->max;
        }
        self->up->pushed = 1;
    }
    if (count != self->count) {
        self->count = count;
        self->total = self->price * self->count;
        Part_SetValue(self->countPart, self->count);
        Part_SetValue(self->totalPart, self->total);
        Part_SetValue(self->ownedPart, self->owned);
        func_02067800(3, 1);
        return;
    }
    if (data_020bd600.pressed & 1) {
        if (Window_CanTrade(self)) {
            self->result = self->count;
            func_02067a68(1, 0x24);
        } else {
            func_02067800(2, 0);
        }
    } else if (data_020bd600.pressed & 2) {
        self->result = -1;
        func_02067800(1, 0);
        Window_SetVisible(self, 0);
        self->flags |= 1;
    }
    func_0207d624(self, arg1);
}
