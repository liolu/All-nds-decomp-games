#include "m2c.h"
typedef struct {
    u8 c[4];
} Col;
typedef struct {
    s32 v;
} W;
typedef struct {
    s32 p0;
    void *p4;
    s32 w8;
    void *cur;
    s32 pos;
    void *next;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} P;
extern s32 KeyingColorKey_GetDuration(void *);
extern void *KeyingColorCurveData_GetNextKey(void *, void *);
extern void Fx32_DivTo(W *, s32 *, s32);
extern void KeyingColorKey_GetColor(Col *, void *);
extern s32 Math_LerpInt(s32, s32, W);

void KeyingColorCurvePlayer_Update(P *p) {
    W t;
    s32 u;
    Col a0;
    Col b0;
    Col a1;
    Col b1;
    Col a2;
    Col b2;
    Col a3;
    Col b3;
    s32 r0;
    s32 r1;
    s32 r2;
    s32 r3;
    void *n;
    p->w8  = p->w8 + 1;
    p->pos = p->pos + 1;
    if (p->pos >= KeyingColorKey_GetDuration(p->cur)) {
        n = KeyingColorCurveData_GetNextKey(p->p4, p->cur);
        if (n != 0) {
            p->cur = n;
        }
        p->pos  = 0;
        p->next = KeyingColorCurveData_GetNextKey(p->p4, p->cur);
        if (p->next == 0) {
            p->next = p->cur;
        }
    }
    u = p->pos << 16;
    Fx32_DivTo(&t, &u, KeyingColorKey_GetDuration(p->cur));
    KeyingColorKey_GetColor(&a0, p->cur);
    KeyingColorKey_GetColor(&b0, p->next);
    r0 = Math_LerpInt(a0.c[0], b0.c[0], t);
    KeyingColorKey_GetColor(&a1, p->cur);
    KeyingColorKey_GetColor(&b1, p->next);
    r1 = Math_LerpInt(a1.c[1], b1.c[1], t);
    KeyingColorKey_GetColor(&a2, p->cur);
    KeyingColorKey_GetColor(&b2, p->next);
    r2 = Math_LerpInt(a2.c[2], b2.c[2], t);
    KeyingColorKey_GetColor(&a3, p->cur);
    KeyingColorKey_GetColor(&b3, p->next);
    r3   = Math_LerpInt(a3.c[3], b3.c[3], t);
    p->r = r0;
    p->g = r1;
    p->b = r2;
    p->a = r3;
}
