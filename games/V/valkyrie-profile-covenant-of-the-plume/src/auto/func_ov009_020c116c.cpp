/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Item {
    u8 unk_00[0x94];
    s32 count;
};
struct Field {
    u8 unk_00[0xBC];
    Item *item;
    u8 unk_C0[0xF8];
    s32 state;
    s32 step;
    s32 timer;
};
struct Stage {
    u8 unk_00[0x3C];
    Field *field;
};
struct Keys {
    u16 unk_00[3];
    u16 pressed;
    u16 unk_08[11];
    u16 touch;
};
struct Picker {
    u8 unk_00[0x7C];
    u8 keysLocked : 1;
    u8 dragLocked : 1;
    u8 locked : 1;
};
extern "C" {
extern Keys data_020bd600;
extern Stage *data_020bd660;
s32 func_ov009_020c64b0(Item *item);
}
static inline void Field_SetState(Field *f, s32 state) {
    f->state = state;
    f->step  = 0;
    f->timer = 0;
}

/* Start key or touch on the item: ends the choice. Returns 1 when it does. */
extern "C" s32 func_ov009_020c116c(Picker *self) {
    s32 flags;

    if (data_020bd600.touch == 0 && (data_020bd600.pressed & 0x400)) {
        Stage *const *stage          = &data_020bd660;
        (*stage)->field->item->count = 0x14;
        Field_SetState((*stage)->field, 0x12);
        return 1;
    }
    Stage *const *stage = &data_020bd660;
    flags               = func_ov009_020c64b0((*stage)->field->item);
    if (flags & 2) {
        self->keysLocked = 1;
        self->dragLocked = 1;
        self->locked     = 1;
    } else if (flags & 4) {
        self->keysLocked = 0;
        self->dragLocked = 0;
        self->locked     = 0;
    }
    if (flags & 1) {
        Field_SetState((*stage)->field, 0x12);
        return 1;
    }
    return 0;
}
