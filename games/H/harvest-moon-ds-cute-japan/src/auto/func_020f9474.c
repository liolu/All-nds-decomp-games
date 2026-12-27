#include "m2c.h"
typedef struct {
    s32 a;
    u16 b;
    u16 c;
    s32 d;
} Src;
typedef struct {
    u8 pad[0xD0];
    u8 x;
    u8 pad2[0xB];
    s8 *p;
    u8 pad3[0x20];
    s8 *q;
} Ctx;
typedef struct {
    s32 pad[2];
    s8 *p;
    s8 *q;
    s32 d;
    u16 c;
    u8 e;
    u8 f;
} Obj;
Obj *func_020c8cb0(s32);
void func_020f9588(s32, void (*)(void), Obj *);
void func_020f93b4(void);
void func_020f9474(s32 arg0, Ctx *arg1, Src *arg2) {
    Obj *o = func_020c8cb0(0x18);
    o->p   = arg1->p + (arg2->a << 5);
    o->q   = arg1->q + (arg2->b << 5);
    o->c   = arg2->c;
    o->d   = arg2->d;
    o->e   = 1;
    o->f   = 0;
    func_020f9588(arg0, func_020f93b4, o);
}
