/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct { u16 a; u16 b; } Half;
typedef struct { s32 w[10]; } Raw10;
typedef struct { s32 x; s32 y; } Pt;
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u16 f10;
    Pt f14;
    Pt f1C;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    Raw10 info;
    Half f5C[6];
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
} Out;
typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct {
    void *who;
    s32 id;
    s32 time;
} Slot;
typedef struct {
    u8 pad0[0x54C];
    void *f54C;
    s32 f550;
    s16 f554;
    Out saved;
    Slot slots[4];
} Obj;
extern "C" {
s32 func_0200978c(s32, s32);
void func_0205881c(void *, Vec3 *);
s32 func_0205f4e0(...);

static inline s32 AngleTo(const Vec3 &a, const Vec3 &b) {
    Vec3 to = a;
    Vec3 from = b;
    return func_0200978c(to.y - from.y, to.x - from.x);
}

s32 func_0205f220(Obj *obj, void *other, Out *src, void *target) {
    Vec3 pos;
    Vec3 to;
    s32 n;

    obj->f54C = target != 0 ? target : other;
    obj->f550 = *(u16 *) ((u8 *) src + 0x3A);
    obj->saved = *src;
    func_0205881c(obj, &pos);
    if (other != 0) {
        func_0205881c(other, &to);
    } else {
        to.x = src->f14.x;
        to.y = src->f14.y;
    }
    obj->f554 = AngleTo(to, pos) - 0x4000;
    n = func_0205f4e0(obj, other, src);
    if (n < 0 || n >= 4) {
        n = 0;
    }
    obj->slots[n].who = other;
    obj->slots[n].id = src->f0;
    obj->slots[n].time = 0x1E;
    return obj->f550;
}
}
