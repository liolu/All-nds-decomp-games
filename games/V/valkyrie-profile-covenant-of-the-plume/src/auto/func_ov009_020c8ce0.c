/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec2 {
    s32 x, y;
} Vec2;

typedef struct Touch {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ u8 unk_04[8];
    /* 0x0C */ u16 flags;
} Touch;

typedef struct Menu {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ void *text;
    /* 0x1C */ u8 unk_1C[0x2C];
    /* 0x48 */ s32 state;
    /* 0x4C */ u8 unk_4C[6];
    /* 0x52 */ s8 x;
    /* 0x53 */ s8 y;
    /* 0x54 */ s8 unk_54;
    /* 0x55 */ s8 width;
    /* 0x56 */ u8 unk_56[2];
    /* 0x58 */ u16 textId;
    /* 0x5A */ u8 unk_5A[6];
    /* 0x60 */ u16 unk_60;
    /* 0x62 */ u8 unk_62[4];
    /* 0x66 */ u8 cursor;
    /* 0x67 */ u8 unk_67;
    /* 0x68 */ u32 holdTime;
    /* 0x6C */ u8 held;
} Menu;

extern Touch data_020bd612;
void func_ov009_020c7db0(Vec2 *size, void *text, s32 id, s32 *out);

static inline s32 InTiles(s32 px, s32 py, u8 left, u8 top, u8 right, u8 bottom) {
    if (px <= left << 15 || px >= right << 15 || py <= top << 15 || py >= bottom << 15) {
        return 0;
    }
    return 1;
}

static inline s32 InTiles2(s32 px, s32 py, s32 left, s32 top, s32 right, s32 bottom) {
    if (px <= left << 15 || px >= right << 15 || py <= top << 15 || py >= bottom << 15) {
        return 0;
    }
    return 1;
}

static inline s32 PickItem(Menu *self, s32 px, s32 py) {
    {
        Vec2 size;
        u8 left;
        u8 top;
        u8 right;
        u8 bottom;

        func_ov009_020c7db0(&size, self->text, self->textId, 0);
        left   = self->x;
        top    = self->y + (size.y + 7) / 8 + 1;
        right  = self->x + self->width;
        bottom = top + 2;
        if (InTiles2(px, py, left, top, right, bottom)) {
            return 0;
        }
    }
    {
        Vec2 size;
        u8 left;
        u8 top;
        u8 right;
        u8 bottom;

        func_ov009_020c7db0(&size, self->text, self->textId, 0);
        top = self->y + (size.y + 7) / 8 + 1;
        top += 2;
        left   = self->x;
        right  = self->x + self->width;
        bottom = top + 2;
        if (InTiles2(px, py, left, top, right, bottom)) {
            return 1;
        }
    }
    return -1;
}

s32 func_ov009_020c8ce0(Menu *self) {
    s32 result;
    Touch *touch;
    s32 item;
    s32 px;
    s32 py;

    if (self->unk_60 != 0 || self->state != 1) {
        return 0;
    }
    result = 0;
    touch  = &data_020bd612;
    px     = touch->x << 12;
    py     = touch->y << 12;
    item   = PickItem(self, px, py);
    if (touch->flags & 4) {
        if (self->held != 0 && self->holdTime <= 10) {
            if (item == 0) {
                result = 1;
            } else if (item == 1) {
                result = 2;
            }
        }
        return result;
    }
    if (touch->flags & 2) {
        self->holdTime = 0;
        if (self->cursor == item) {
            self->held = 1;
        } else {
            self->held = 0;
        }
    }
    if (touch->flags & 1) {
        if (self->cursor != item) {
            self->held = 0;
            if (item >= 0) {
                self->cursor = item;
                return 4;
            }
        }
        self->holdTime++;
    }
    return 0;
}
