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
    /* 0x40 */ Frame *frame;
    /* 0x44 */ Part *icons[6];
    /* 0x5C */ Part *rows[6];
    /* 0x74 */ Part *names[6];
    /* 0x8C */ int ids[6];
    /* 0xA4 */ int cursor; /* 1-based */
    /* 0xA8 */ int unk_A8;
    /* 0xAC */ int result;
    /* 0xB0 */ u8 unk_B0;
    /* 0xB1 */ u8 opening;
    /* 0xB2 */ u8 closing;
    /* 0xB3 */ u8 locked;
} Window;

extern void func_ov003_020c6998(Window *self);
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

    for (i = 0; i < 6; i++) {
        Part_SetValue(self->rows[i], (int) Battle_GetTiles(self->battle, 3, i == index ? 0x12 : 0x10));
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
        message = index + 0x200;
    } else {
        message = 0;
        page    = 0;
    }
    func_ov003_020bea74(self->battle, self->unk_B0, page, self->unk_B0, message);
}

void func_ov003_020c6560(Window *self) {
    int cursor;

    if (func_ov003_020bec30(self->battle) == 0) {
        return;
    }
    if (func_ov003_020beb44(self->battle) != 0) {
        func_ov003_020c6998(self);
        Window_ShowHelp(self);
        return;
    }
    cursor = self->cursor;
    if (data_020bd600.repeated & 0x40) {
        cursor--;
        if (cursor < 1) {
            cursor = 6;
        }
    } else if (data_020bd600.repeated & 0x80) {
        cursor++;
        if (cursor > 6) {
            cursor = 1;
        }
    }
    if (cursor != self->cursor) {
        self->cursor = cursor;
        Window_ShowRow(self, cursor);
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
