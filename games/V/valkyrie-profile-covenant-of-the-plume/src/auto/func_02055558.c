/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int x;
    /* 0x04 */ int y;
} Vec2;

typedef struct {
    /* 0x000 */ u8 unk_000[0xE8];
    /* 0x0E8 */ int unk_E8;
    /* 0x0EC */ u8 unk_EC;
    /* 0x0F0 */ int unk_F0;
    /* 0x0F4 */ int unk_F4;
    /* 0x0F8 */ int unk_F8;
    /* 0x0FC */ Vec2 unk_FC;
    /* 0x104 */ Vec2 unk_104;
    /* 0x10C */ Vec2 unk_10C;
} Shape;

int func_0205d938(Shape *self, Shape *src);

int func_02055558(Shape *self, Shape *src) {
    if (!func_0205d938(self, src)) {
        return 0;
    }
    self->unk_E8  = src->unk_E8;
    self->unk_EC  = src->unk_EC;
    self->unk_F0  = src->unk_F0;
    self->unk_F4  = src->unk_F4;
    self->unk_F8  = src->unk_F8;
    self->unk_FC  = src->unk_FC;
    self->unk_104 = src->unk_104;
    self->unk_10C = src->unk_10C;
    return 1;
}
