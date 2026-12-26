/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Anim {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Set(s32 id);
};
struct Spr {
    u8 pad0[0x1C];
    s16 hide;
    u8 pad1[6];
    Anim *anim;
    u8 pad2[0x18];
    s32 x;
    s32 y;
    u8 pad3[0x17];
    u8 b0 : 2;
    u8 b2 : 1;
    u8 b3 : 5;
};
struct Pos {
    s16 x;
    s16 y;
};
struct Self {
    u8 pad0[0x44];
    Spr *ones[9];
    Spr *tens[7];
    u16 max;
    u8 pad1[0x7E];
    u16 count;
};
extern "C" {
extern Pos data_ov002_020f1d1a[];
void func_ov002_020e1ee4(Self *self, s32 mode) {
    self->count++;
    if (self->count > self->max) {
        self->count = self->max;
    }
    s32 n = self->count / 10;
    for (s32 i = 0; i < n; i++) {
        Spr *s = self->tens[i];
        s->b2  = 0;
        s->x   = data_ov002_020f1d1a[i + 1].x << 12;
        s->y   = data_ov002_020f1d1a[i + 1].y << 12;
        s      = self->tens[i];
        if (mode == 1) {
            s->hide = 0;
        } else {
            s->hide = 1;
        }
        self->tens[i]->anim->Set(0x12);
    }
    s32 x;
    s32 r = self->count % 10;
    s32 i;
    for (s32 j = 0; j < 9; j++) {
        self->ones[j]->hide = 1;
    }
    i = 0;
    if (i < r) {
        x = 212;
        do {
            u8 k   = 9 - (i + 1);
            Spr *s = self->ones[k];
            s->b2  = 0;
            s->x   = (s16) x << 12;
            s->y   = 0x42000;
            s      = self->ones[k];
            if (mode == 1) {
                s->hide = 0;
            } else {
                s->hide = 1;
            }
            x -= 4;
            i++;
        } while (i < r);
    }
}
}
