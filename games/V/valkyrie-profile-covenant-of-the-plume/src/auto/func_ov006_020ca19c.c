/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sprite {
    u8 unk_00[0x52];
    u16 color;
} Sprite;

typedef struct Obj {
    u8 unk_00[0x20];
    Sprite *sprite;
    u8 unk_24[0x20];
    u32 *flags;
    u8 unk_48[0x70];
    s32 mode;
    u8 unk_BC[0xC];
    u32 kind;
    s32 state;
    u8 unk_D0[0x14];
    u8 active;
} Obj;

static inline int Obj_Update(Obj *self) {
    int result;
loop:
    switch (self->state) {
        case 0:
            if (self->active) {
                self->state = 1;
                goto loop;
            }
            result = 0;
            break;
        case 1:
            if (self->mode == 2) {
                self->state = 2;
                goto loop;
            }
            if (!self->active) {
                self->state = 0;
                goto loop;
            }
            result = 1;
            break;
        case 2:
            if (self->mode != 2) {
                if (!self->active) {
                    self->state = 0;
                } else {
                    self->state = 1;
                }
                goto loop;
            }
            result = 0;
            break;
    }
    return result;
}

static inline u16 Obj_GetColor(Obj *self) {
    if (Obj_Update(self)) {
        return 0x4210;
    }
    switch (self->kind) {
        case 1:
            return 0x3E0;
        case 5:
            return 0x7E1F;
        case 6:
            return 0x7F08;
        case 8:
            return 0x4210;
        default:
            return (*self->flags & 8) ? 0x253F : 0x7FFF;
    }
}

void func_ov006_020ca19c(Obj *self) {
    self->sprite->color = Obj_GetColor(self);
}
