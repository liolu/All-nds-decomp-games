/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Keys {
    /* 0x0 */ u16 unk_0[3];
    /* 0x6 */ u16 trigger;
    /* 0x8 */ u16 unk_8;
    /* 0xA */ u16 repeat;
} Keys;

typedef struct Part {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1C */ u16 unk_1C;
    /* 0x1E */ s16 cursor;
} Part;

typedef struct Window {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Part *part;
    /* 0x40 */ u8 unk_40[0x18];
    /* 0x58 */ int mode;
    /* 0x5C */ int first;
    /* 0x60 */ int last;
    /* 0x64 */ int cursor;
    /* 0x68 */ int result;
} Window;

extern Keys data_020bd600;
void func_02067800(int id, int arg1);

static inline void Part_SetCursor(Part *part, int cursor) {
    part->cursor = cursor;
    part->dirty  = 1;
}

int func_ov003_020d63f4(Window *self) {
    int cursor;
    int sound;

    if (data_020bd600.trigger & 0x400) {
        if (self->mode == 0 || self->mode == 2) {
            self->result = 0x14;
            func_02067800(1, 1);
            return 1;
        }
    } else if (data_020bd600.trigger & 1) {
        if (self->cursor == 0) {
            self->result = 10;
            sound        = 1;
        } else {
            self->result = self->cursor;
            sound        = 0;
        }
        func_02067800(sound, 1);
        return 1;
    } else if (data_020bd600.trigger & 2) {
        self->result = -1;
        func_02067800(1, 0);
        return 1;
    }
    cursor = self->cursor;
    if (data_020bd600.repeat & 0x40) {
        cursor--;
        if (cursor < self->first) {
            cursor = self->last;
        }
    } else if (data_020bd600.repeat & 0x80) {
        cursor++;
        if (cursor > self->last) {
            cursor = self->first;
        }
    }
    if (cursor != self->cursor) {
        self->cursor = cursor;
        Part_SetCursor(self->part, cursor);
        func_02067800(3, 1);
    }
    return 0;
}
