/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Anim {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void start(s32 a);
};
typedef struct {
    s32 a, b;
} Pair;
struct Sprite {
    u8 pad0[0x24];
    Anim *anim;
    u8 pad28[0x40 - 0x28];
    Pair pos;
    u8 pad48[0x5F - 0x48];
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
};
struct Ctx {
    u8 pad0[0x34];
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
};
struct Sys {
    u8 pad0[0xA54];
    s32 unk_A54;
    u8 padA58[8];
    Ctx *ctx;
};
struct Self {
    u8 pad0[0x18];
    Sprite *sprite;
    u8 pad1c[0x28 - 0x1c];
    s32 state;
};

extern "C" {
void func_ov008_020c67f8(s32, s32, s32);
s32 func_ov008_020c69c0(s32);
void func_ov008_020c63b8(s32, s32, s32, s32);
Sprite *func_ov008_020c6544(s32, s32);
void func_ov008_020c35a0(s32, s32, s32, s32, s32);
void func_02066b68(s32, s32, s32);
extern Sys data_020bcc00;
extern Pair data_ov008_020d36d8;

s32 func_ov008_020c9878(Self *self) {
    Ctx *ctx = data_020bcc00.ctx;
    s32 a    = ctx->unk_34;
    s32 b    = ctx->unk_38;
    s32 c    = ctx->unk_3C;
    switch (self->state) {
        case 0:
            func_ov008_020c67f8(c, 0x32, 0);
            func_ov008_020c67f8(c, 0x31, 0);
            self->state++;
            break;
        case 1:
            if (func_ov008_020c69c0(c) != 0) {
                func_ov008_020c63b8(b, 2, 0x20, 0);
                {
                    Sprite *s    = func_ov008_020c6544(b, 0x20);
                    self->sprite = s;
                    s->b2        = 0;
                    s->pos       = data_ov008_020d36d8;
                }
                self->sprite->anim->start(0);
                func_ov008_020c35a0(a, 0xF, 2, 1, 1);
                func_ov008_020c35a0(a, 0xA, 7, 1, 1);
                {
                    s32 s = data_020bcc00.unk_A54;
                    func_02066b68(s, 0, 0x40);
                    func_02066b68(s, 1, 0x40);
                }
                return 1;
            }
            break;
    }
    return 0;
}
}
