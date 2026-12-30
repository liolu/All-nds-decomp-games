#include "m2c.h"
typedef struct W {
    void *vt;
    s32 pad;
    u8 a;
    u8 b;
    u8 c;
    u8 d;
} W;
typedef struct O {
    u8 pad[4];
    void *p4;
    s32 i8;
    W *w;
    s32 i10;
    W *w14;
    u8 b18;
    u8 b19;
    u8 b1a;
    u8 b1b;
} O;
extern s32 KeyingColorCurveData_GetFirstKey(void *);
extern W *MSL_OperatorNew(s32);
extern W *KeyingColorCurveData_GetNextKey(void *, W *);
extern void KeyingColorKey_GetColor(u8 *, W *);
extern u8 data_ov004_020cdea8[];
void KeyingColorCurvePlayer_Reset(O *o) {
    u8 t[4];
    W *w;
    o->i8 = -1;
    o->w  = (W *) KeyingColorCurveData_GetFirstKey(o->p4);
    if (o->w == 0) {
        w = MSL_OperatorNew(12);
        if (w != 0) {
            w->vt = data_ov004_020cdea8;
            w->a  = 0;
            w->b  = 0;
            w->c  = 0;
            w->d  = 0xff;
        }
        o->w = w;
    }
    o->i10 = 0;
    o->w14 = KeyingColorCurveData_GetNextKey(o->p4, o->w);
    if (o->w14 == 0) {
        o->w14 = o->w;
    }
    KeyingColorKey_GetColor(t, o->w);
    o->b18 = t[0];
    o->b19 = t[1];
    o->b1a = t[2];
    o->b1b = t[3];
}
