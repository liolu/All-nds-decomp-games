/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 a; s32 b; } E;
typedef struct { u32 lo : 8; u32 hi : 24; } W;
typedef struct { W a; W b; s32 c; } T12;
typedef struct { u8 _a[0x9C]; T12 t[16]; s32 v[214]; E e[64]; s32 sel; } Obj;
s32 func_02041e70(void);
s32 func_0204217c(s32 a, s32 b, s32 c, s32 d);
void func_02024590(s32 a, s32 b, s32 c, s32 d);

void func_02042228(s32 arg0, Obj *o, s32 arg2, s32 arg3) {
    s32 t6 = func_02041e70();
    o->sel = 0;
    {
        s32 idx = func_0204217c(arg0, arg2, arg3, 0);
        o->e[idx].a = 0;
        o->e[idx].b = 0;
        func_02024590(t6, idx, 0, 0);
    }
    {
        s32 idx = func_0204217c(arg0, arg2, arg3, 1);
        o->e[idx].a = 0;
        o->e[idx].b = 0;
        func_02024590(t6, idx, 0, 0);
    }
    if (arg2 == 2) {
    {
        s32 idx = func_0204217c(arg0, 4, arg3, 0);
        o->e[idx].a = 0;
        o->e[idx].b = 0;
        func_02024590(t6, idx, 0, 0);
    }
    }
    o->t[arg2].a.lo = 0;
    o->t[arg2].b.lo = 0;
    *(s32 *) ((u8 *) o + 0x15C + arg2 * 4) = 0;
}
