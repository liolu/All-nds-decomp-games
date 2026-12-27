#include "m2c.h"
typedef struct {
    u8 a;
    u8 b;
    u16 c;
    s32 d;
} Src;
typedef struct {
    s32 pad[2];
    s32 x;
    s32 d;
    u8 a;
    u8 b;
    u16 c;
    u8 e;
    u8 f;
} Obj;
Obj *func_020bf270(s32);
void func_020ec0cc(s32, void (*)(void), Obj *);
void func_020ec300(void);
void func_020ec29c(s32 arg0, s32 arg1, Src *arg2) {
    Obj *o = func_020bf270(0x18);
    o->x   = arg1;
    o->d   = arg2->d;
    o->a   = arg2->a;
    o->b   = arg2->b;
    o->c   = arg2->c;
    o->e   = 1;
    o->f   = 0;
    func_020ec0cc(arg0, func_020ec300, o);
}
