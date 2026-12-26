/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Canvas Canvas;

typedef struct Keys {
    /* 0x00 */ u8 unk_00[6];
    /* 0x06 */ u16 pressed;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 repeated;
} Keys;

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

typedef struct Frame Frame;

typedef struct Owner Owner;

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
    /* 0xC8 */ u8 locked;
} Window;

extern void func_ov003_020c20fc(Window *self);
extern void func_ov003_020bea74(Battle *battle, int arg1, int arg2, int arg3, int arg4);
extern int func_ov003_020bec30(Battle *battle);
extern int func_ov003_020beb44(Battle *battle);
extern Keys data_020bd600;
extern void func_02067800(int id, int arg1);

static inline void Part_SetValue(Part *part, int value) {
    part->value = value;
    part->dirty = 1;
}

static inline u16 *Battle_GetTiles(Battle *battle, int x, int y) {
    return battle->tiles + (y * 0x20 + x);
}

static inline void Window_ShowRow(Window *self, int cursor) {
    int index = cursor - 1;
    int i;
    for (i = 0; i < self->count; i++) {
        Battle *battle = self->battle;
        int y          = i == index ? 0x16 : 0x14;
        Part *part     = self->rows[i];
        part->value    = (int) (battle->tiles + (y * 0x20 + 3));
        part->dirty    = 1;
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

void func_ov003_020c1ba8(Window *self) {
    int cursor;

    if (func_ov003_020bec30(self->battle) == 0) {
        return;
    }
    if (func_ov003_020beb44(self->battle) != 0) {
        func_ov003_020c20fc(self);
        Window_ShowHelp(self);
        return;
    }
    cursor = self->cursor;
    if (data_020bd600.repeated & 0x40) {
        cursor--;
        if (cursor < 1) {
            cursor = self->count;
        }
    } else if (data_020bd600.repeated & 0x80) {
        cursor++;
        if (cursor > self->count) {
            cursor = 1;
        }
    }
    if (cursor != self->cursor) {
        self->cursor = cursor;
        Window_ShowRow(self, self->cursor);
        Window_ShowHelp(self);
        func_02067800(3, 1);
        return;
    }
    if (data_020bd600.pressed & 1) {
        if (self->locked == 0) {
            self->result = self->cursor;
            func_02067800(0, 1);
        } else {
            func_02067800(2, 0);
        }
    } else if (data_020bd600.pressed & 2) {
        self->result = -1;
        func_02067800(1, 0);
    }
    if (self->result != 0) {
        self->state = 0;
    }
}
