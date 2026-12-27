#include "m2c.h"
typedef struct {
    s32 a;
    u8 b;
    u8 c;
    u16 d;
    s32 e;
} Src;
typedef struct {
    u8 pad[0xD0];
    u8 x;
    u8 pad2[0xB];
    s8 *p;
} Ctx;
typedef struct {
    s32 pad[2];
    s8 *p;
    s32 e;
    s16 b;
    u8 f1;
    u8 f2;
    u8 x;
    u8 c;
    u16 d;
} Obj;
Obj *func_020bf270(s32);
void func_020ec0cc(s32, void (*)(void), Obj *);
void func_020ec430(void);
void func_020ec3b8(s32 arg0, Ctx *arg1, Src *arg2) {
    Obj *o = func_020bf270(0x18);
    o->p   = arg1->p + arg2->a;
    o->e   = arg2->e;
    o->b   = arg2->b;
    o->f1  = 1;
    o->f2  = 0;
    o->d   = arg2->d;
    o->c   = arg2->c;
    o->x   = arg1->x;
    func_020ec0cc(arg0, func_020ec430, o);
}
