/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 x, y, z;
} Vec;
typedef struct {
    u8 pad0[0x20];
    s32 f20;
    Vec f24;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3c;
    u16 angle;
    s16 timer;
    s32 amp;
} S;
extern s16 data_0208ee10[];
s32 func_ov002_020ddc08();
static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
static inline s16 Sin(u16 a) {
    return data_0208ee10[(a >> 4) * 2];
}
static inline s16 Cos(u16 a) {
    return data_0208ee10[(a >> 4) * 2 + 1];
}
void func_ov002_020ef16c(S *s) {
    s32 v;
    if (s->f3c == 0) {
        return;
    }
    if (s->timer > 0) {
        s->timer--;
        if (s->timer == 0) {
            s->f3c = 0;
        }
    }
    v      = Mul(Sin(s->angle), s->amp);
    s->f20 = v;
    s->f34 = v;
    s->angle += 0x4000;
    s->f20 = Mul(Cos(s->angle), s->amp);
    if (func_ov002_020ddc08(2) & 1) {
        s->f30 = s->f20 / 2;
        s->f38 = 0;
    } else {
        s->f30 = 0;
        s->f38 = s->f20 / 2;
    }
    if (s->timer > 0) {
        s->timer--;
        if (s->timer == 0) {
            s->angle = 0;
            s->timer = 0;
            s->amp   = 0;
            s->f24.x = 0;
            s->f24.y = 0;
            s->f24.z = 0;
            s->f30   = 0;
            s->f34   = 0;
            s->f38   = 0;
            s->f3c   = 0;
        }
    }
}
