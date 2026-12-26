/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    u8 unk_00[0xFC];
    Mtx44 mA;
    Mtx44 mB;
    Mtx44 mC;
    Mtx44 mD;
    s32 w1FC;
    s32 w200;
    s32 w204;
    u8 a208[0x48];
    u8 a250[0x48];
    s32 w298;
    s32 w29C;
    s32 w2A0;
    s32 w2A4;
    s32 w2A8;
    s32 w2AC;
    s32 w2B0;
    s32 w2B4;
    s32 w2B8;
    s32 w2BC;
    s32 w2C0;
    s32 w2C4;
    s32 w2C8;
    s32 w2CC;
    s32 w2D0;
    u16 color;
    u8 unk_2D6;
    u8 mode;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
} Camera;

s32 func_02055ab8(Camera *self, Camera *other);
void func_02010194(void *dst, const void *src, s32 size);

static inline void Copy(Mtx44 *a, const Mtx44 *b) {
    s32 *d       = &a->m[0][0];
    const s32 *s = &b->m[0][0];

    d[0]  = s[0];
    d[1]  = s[1];
    d[2]  = s[2];
    d[3]  = s[3];
    d[4]  = s[4];
    d[5]  = s[5];
    d[6]  = s[6];
    d[7]  = s[7];
    d[8]  = s[8];
    d[9]  = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

s32 func_0205aa94(Camera *self, Camera *other) {
    if (func_02055ab8(self, other) == 0) {
        return 0;
    }
    self->b0 = other->b0;
    self->b1 = other->b1;
    self->b2 = other->b2;
    self->b3 = other->b3;
    self->b4 = other->b4;
    self->b5 = other->b5;
    Copy(&self->mA, &other->mA);
    Copy(&self->mB, &other->mB);
    Copy(&self->mC, &other->mC);
    Copy(&self->mD, &other->mD);
    self->w1FC = other->w1FC;
    self->w200 = other->w200;
    self->w204 = other->w204;
    func_02010194(self->a208, other->a208, 0x48);
    func_02010194(self->a250, other->a250, 0x48);
    self->w298    = other->w298;
    self->w29C    = other->w29C;
    self->w2A0    = other->w2A0;
    self->w2A4    = other->w2A4;
    self->w2A8    = other->w2A8;
    self->w2AC    = other->w2AC;
    self->w2B0    = other->w2B0;
    self->w2B4    = other->w2B4;
    self->w2B8    = other->w2B8;
    self->w2BC    = other->w2BC;
    self->w2C0    = other->w2C0;
    self->w2C4    = other->w2C4;
    self->w2C8    = other->w2C8;
    self->w2CC    = other->w2CC;
    self->w2D0    = other->w2D0;
    self->color   = other->color;
    self->unk_2D6 = other->unk_2D6;
    self->mode    = other->mode;
    return 1;
}
