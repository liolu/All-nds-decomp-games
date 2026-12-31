/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj;
extern "C" {
s32 func_02057aa4(Obj *);
s32 func_02057fa0(Obj *);
s32 func_02058124(Obj *, void *);
void func_0205837c(Obj *, void *, s32, s32, s32);
void func_020583b0(Obj *, void *, s32, s32);
void func_02058524(Obj *, void *, s32, s32);
void func_02058634(Obj *, void *, s32, s32);
s32 func_020589b0(Obj *);
}
typedef struct { u16 pad:15; u16 b:1; } Flags;
struct Obj {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30();
    virtual void v(s32 *, s32 *);
    u8 pad[0x230];
    s32 unk234;
    s32 unk238;
    u8 pad2[0x766 - 0x23C];
    Flags f;
    u8 sub[4];
};
extern "C" {
void func_020671e4(Obj *arg0) {
    s32 y;
    s32 x;

    if (func_02058124(arg0, arg0->sub) == 0) {
        return;
    }
    if (func_02057aa4(arg0) == 0) {
        if (func_02057fa0(arg0) != 0 && func_020589b0(arg0) != 0) {
            func_020583b0(arg0, arg0->sub, arg0->unk234, arg0->unk238);
            arg0->v(&x, &y);
            func_0205837c(arg0, arg0->sub, x, y, 0);
            func_02058634(arg0, arg0->sub, 1, 0);
            if (arg0->f.b) {
                func_02058524(arg0, arg0->sub, 1, 0x1000);
            } else {
                func_02058524(arg0, arg0->sub, 0, 0x1000);
            }
        } else {
            func_02058634(arg0, arg0->sub, 0, 0);
        }
    } else {
        func_02058634(arg0, arg0->sub, 0, 0);
    }
}
}
