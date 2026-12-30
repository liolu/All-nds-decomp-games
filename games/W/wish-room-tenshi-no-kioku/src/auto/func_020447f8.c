#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u8 next;
} Page;
typedef struct {
    u8 unk_000[8];
    s32 state;
    u8 unk_00C[0xC];
    u8 active;
    u8 next;
    u8 unk_01A[0x2CA];
    Page *page;
    u8 unk_2E8[4];
    s16 timer;
} Obj;
typedef struct {
    u8 unk_00[0x22];
    s16 value;
} Pad;
typedef struct {
    u8 unk_00[0x84];
    u8 enabled;
} Config;

s32 func_02009524();
s32 func_02009624();
s32 func_020097d8();
extern s32 data_020f36b0[];
extern u16 data_020fdd40[];
extern u16 data_020fdd5a[];
extern Pad data_020fddc8;
extern Config data_02107738;

s32 func_020447f8(Obj *self) {
    s32 pressed = 0;
    s32 hit     = 0;

    if (func_02009524(data_020fdd40, 0)) {
        pressed = 1;
    }
    if (func_02009524(data_020fdd40, 3)) {
        pressed = 1;
    }
    if (func_02009524(data_020fdd40, 2)) {
        pressed = 1;
    }
    if (func_02009524(data_020fdd40, 1)) {
        pressed = 1;
    }
    if (func_02009524(data_020fdd40, 9)) {
        pressed = 1;
    }
    if (func_02009624(data_020fdd40) || data_020fddc8.value ||
        (data_02107738.enabled && func_020097d8(data_020fdd5a, data_020f36b0) && pressed)) {
        hit = 1;
    }
    self->timer++;
    self->timer %= 12;
    if (self->active && (self->timer == 0 || hit)) {
        self->state = 3;
        self->next  = self->page->next;
        self->timer = 0;
    }
    return 0;
}
