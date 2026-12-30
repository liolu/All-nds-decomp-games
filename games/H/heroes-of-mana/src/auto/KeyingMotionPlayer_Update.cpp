#include "m2c.h"

extern "C" {
typedef struct {
    s32 v;
} FX;
typedef struct {
    FX x;
    FX y;
    FX z;
} V3;

typedef struct {
    u8 pad[4];
    void *p4;
    s32 c8;
    u8 *cc;
    s32 c10;
    u8 *c14;
    FX o[9];
} Obj;

s32 KeyingMotionKey_GetDuration(u8 *);
u8 *KeyingMotionData_GetNextKey(void *, u8 *);
void Fx32_DivTo(FX *, s32 *, s32);
V3 KeyingMotionKey_GetPosition(u8 *);
V3 KeyingMotionKey_GetRotation(u8 *);
V3 KeyingMotionKey_GetScale(u8 *);
void Fx32_Lerp(FX *, FX, FX, FX);

void KeyingMotionPlayer_Update(Obj *o) {
    FX t;
    s32 tt;
    FX f0, f1, f2, f3, f4, f5, f6, f7, f8;
    u8 *r;

    o->c8  = o->c8 + 1;
    o->c10 = o->c10 + 1;
    if (o->c10 >= KeyingMotionKey_GetDuration(o->cc)) {
        r = KeyingMotionData_GetNextKey(o->p4, o->cc);
        if (r != 0) {
            o->cc = r;
        }
        o->c10 = 0;
        o->c14 = KeyingMotionData_GetNextKey(o->p4, o->cc);
        if (o->c14 == 0) {
            o->c14 = o->cc;
        }
    }
    tt = o->c10 << 16;
    Fx32_DivTo(&t, &tt, KeyingMotionKey_GetDuration(o->cc));
    Fx32_Lerp(&f0, KeyingMotionKey_GetPosition(o->cc).x, KeyingMotionKey_GetPosition(o->c14).x, t);
    o->o[0] = f0;
    Fx32_Lerp(&f1, KeyingMotionKey_GetPosition(o->cc).y, KeyingMotionKey_GetPosition(o->c14).y, t);
    o->o[1] = f1;
    Fx32_Lerp(&f2, KeyingMotionKey_GetPosition(o->cc).z, KeyingMotionKey_GetPosition(o->c14).z, t);
    o->o[2] = f2;
    Fx32_Lerp(&f3, KeyingMotionKey_GetRotation(o->cc).x, KeyingMotionKey_GetRotation(o->c14).x, t);
    o->o[3] = f3;
    Fx32_Lerp(&f4, KeyingMotionKey_GetRotation(o->cc).y, KeyingMotionKey_GetRotation(o->c14).y, t);
    o->o[4] = f4;
    Fx32_Lerp(&f5, KeyingMotionKey_GetRotation(o->cc).z, KeyingMotionKey_GetRotation(o->c14).z, t);
    o->o[5] = f5;
    Fx32_Lerp(&f6, KeyingMotionKey_GetScale(o->cc).x, KeyingMotionKey_GetScale(o->c14).x, t);
    o->o[6] = f6;
    Fx32_Lerp(&f7, KeyingMotionKey_GetScale(o->cc).y, KeyingMotionKey_GetScale(o->c14).y, t);
    o->o[7] = f7;
    Fx32_Lerp(&f8, KeyingMotionKey_GetScale(o->cc).z, KeyingMotionKey_GetScale(o->c14).z, t);
    o->o[8] = f8;
}
}
