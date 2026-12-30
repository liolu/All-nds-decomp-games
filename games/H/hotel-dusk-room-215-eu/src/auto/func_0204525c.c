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

s32 func_020095d0();
s32 func_020096d0();
s32 func_02009884();
extern s32 data_020f6074[];
extern u16 data_02100d20[];
extern u16 data_02100d3a[];
extern Pad data_02100da8;
extern Config data_0210ab98;

s32 func_0204525c(Obj *self) {
    s32 pressed = 0;
    s32 hit     = 0;

    if (func_020095d0(data_02100d20, 0)) {
        pressed = 1;
    }
    if (func_020095d0(data_02100d20, 3)) {
        pressed = 1;
    }
    if (func_020095d0(data_02100d20, 2)) {
        pressed = 1;
    }
    if (func_020095d0(data_02100d20, 1)) {
        pressed = 1;
    }
    if (func_020095d0(data_02100d20, 9)) {
        pressed = 1;
    }
    if (func_020096d0(data_02100d20) || data_02100da8.value ||
        (data_0210ab98.enabled && func_02009884(data_02100d3a, data_020f6074) && pressed)) {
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
