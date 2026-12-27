/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 a;
    u8 type;
    u8 pad[8];
    u8 v;
    s8 w;
} E;
typedef struct {
    u8 pad[0x5A54];
    E e[1];
} G;
extern G *data_021cba20;
typedef struct {
    s32 p0;
    s32 id;
    u8 pad[2];
    u8 f;
    u8 pad2;
    s32 c;
    s32 x;
    s32 y;
} O;
s8 *func_020f5018(O *);
void func_020f515c(O *, s32);
void func_020e51a4(O *, s16, s32);
void func_020f5094(O *, s32);
void func_020f50cc(O *, s32);
void func_020f4874(void *);
void func_020f4904(void *, s32);
void func_020f4868(void *);
static inline s32 GetC(O *o) {
    if (o->f != 0) {
        return o->c;
    }
    return func_020f5018(o)[4];
}
static inline s32 GetX(O *o) {
    if (o->f != 0) {
        return o->x >> 8;
    }
    return *(s16 *) func_020f5018(o);
}
static inline s32 GetY(O *o) {
    if (o->f != 0) {
        return o->y >> 8;
    }
    return *(s16 *) (func_020f5018(o) + 2);
}
void func_020e4938(O *o, s32 arg1, s8 *arg2) {
    s32 n = o->id;
    E *e  = &data_021cba20->e[n - 0x53];
    e->v  = 5;
    func_020f515c(o, arg1);
    func_020e51a4(o, GetC(o), *arg2);
    func_020f5094(o, GetX(o));
    func_020f50cc(o, GetY(o));
    if (e->type == 4) {
        func_020f4874((u8 *) o + 0x40);
        func_020f4904((u8 *) o + 0x40, e->w);
        func_020f4868((u8 *) o + 0x40);
    }
    *arg2 += 2;
}
