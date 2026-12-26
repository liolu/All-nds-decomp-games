/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u16 pressed;
    u8 unk_08[2];
    u16 repeat;
} Pad;

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B[5];
    u16 *tiles;
} Icon;

typedef struct {
    u8 unk_00[0xF4];
    u8 order;
} Info;

typedef struct {
    u8 unk_00[0x3C];
    u16 *tiles;
    u8 unk_40[0xE0];
    Info *info;
} Battle;

typedef struct {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 state;
    /* 0x34 */ s32 step;
    /* 0x38 */ u8 unk_38[4];
    /* 0x3C */ Battle *battle;
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ Icon *names[3];
    /* 0x5C */ u8 unk_5C[0xC];
    /* 0x68 */ Icon *help;
    /* 0x6C */ u8 unk_6C[0x14];
    /* 0x80 */ s32 mode;
    /* 0x84 */ s32 cursor;
    /* 0x88 */ u8 unk_88[4];
    /* 0x8C */ s32 result;
    /* 0x90 */ u8 unk_90[0x10];
    /* 0xA0 */ s32 items[3];
    /* 0xAC */ s32 from;
    /* 0xB0 */ s32 held;
    /* 0xB4 */ s32 to;
    /* 0xB8 */ s32 order[3];
    /* 0xC4 */ s32 unk_C4;
    /* 0xC8 */ s32 unk_C8;
    /* 0xCC */ u8 unk_CC[5];
    /* 0xD1 */ u8 selected;
} Window;

extern Pad data_020bd600;

static inline u16 *Battle_GetTiles(Battle *battle, int x, int y) {
    return &battle->tiles[y * 32 + x];
}

static inline void Icon_SetTiles(Icon *icon, u16 *tiles) {
    icon->tiles = tiles;
    icon->dirty = 1;
}

static inline void Window_ShowCursor(Window *self) {
    s32 i;
    u16 *on  = Battle_GetTiles(self->battle, 2, 18);
    u16 *off = Battle_GetTiles(self->battle, 2, 16);

    if (self->mode == 0) {
        for (i = 0; i < 3; i++) {
            Icon_SetTiles(self->names[i], self->cursor == i + 1 ? on : off);
        }
    } else {
        Icon_SetTiles(self->names[0], self->cursor == 1 ? on : off);
    }
    Icon_SetTiles(self->help, Battle_GetTiles(self->battle, 0, self->cursor == 4 ? 30 : 28));
}

extern u8 data_ov003_020d7568[6][3];
void func_ov003_020bead0(Battle *battle);
void func_ov003_020beaa0(Battle *battle);
void func_ov003_020bfb38(Window *self);
void func_ov003_020bf994(Window *self);
void func_02067800(int id, int kind);

/* Changes the order of the members. */
void func_ov003_020bfe88(Window *self) {
    s32 k;
    s32 i;
    s32 done;
    s32 next;
    s32 held;
    u8(*p)[3];
    s32 i2;
    u8 same;
    s32 j;

    switch (self->step) {
        case 0:
            func_ov003_020bead0(self->battle);
            self->from = self->cursor - 1;
            self->held = self->items[self->from];
            self->to   = self->from;
            for (i = 0; i < 3; i++) {
                self->order[i] = self->items[i];
            }
            func_ov003_020bfb38(self);
            self->step++;
            break;
        case 1:
            next = self->to;
            if (data_020bd600.repeat & 0x40) {
                next--;
                if (next < 0) {
                    next = 2;
                }
            } else if (data_020bd600.repeat & 0x80) {
                next++;
                if (next > 2) {
                    next = 0;
                }
            }
            if (next != self->to) {
                held                  = self->order[next];
                self->order[next]     = self->held;
                self->order[self->to] = held;
                self->to              = next;
                func_ov003_020bfb38(self);
                func_02067800(3, 1);
                return;
            }
            done = 0;
            if (data_020bd600.pressed & 1) {
                for (i = 0; i < 3; i++) {
                    self->items[i] = self->order[i];
                }
                p = (void *) data_ov003_020d7568;
                k = 0;
                for (i2 = 0; i2 < 6; p++, i2++, k++) {
                    same = 1;
                    for (j = 0; j < 3; j++) {
                        if (self->items[j] != (*p)[j]) {
                            same = 0;
                            break;
                        }
                    }
                    if (same) {
                        self->battle->info->order = k;
                        break;
                    }
                }
                self->cursor = self->to + 1;
                func_02067800(1, 1);
                done = 1;
            } else if (data_020bd600.pressed & 2) {
                func_02067800(1, 0);
                done = 1;
            }
            if (done) {
                func_ov003_020bf994(self);
                Window_ShowCursor(self);
                func_ov003_020beaa0(self->battle);
                self->state = 2;
                self->step  = 0;
            }
            break;
    }
}
