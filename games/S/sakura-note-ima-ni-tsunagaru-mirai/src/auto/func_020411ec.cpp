/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_020411ec = _ZN13func_020411ecC1Elllllll */
#include "m2c.h"


extern "C" {
void func_02024d70(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020413e4(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0200dc40(void *);
void func_0200dcc4(void *);
extern u8 data_02094eac[];
extern u8 data_021c07d4[];
}

struct Cls_02024f44 {
    u8 _[0x80];
    Cls_02024f44(s32 n) { func_02024d70(this, n, 0, 0, 0, 0, 0, 0, 0); }
    ~Cls_02024f44();
};

struct func_020411ec {
    void *vt;
    Cls_02024f44 member;
    func_020411ec(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
};

func_020411ec::func_020411ec(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) : vt(data_02094eac), member(0x100) {
    func_0200dc40(data_021c07d4);
    func_020413e4(this, a, b, c, d, e, f, g);
    func_0200dcc4(data_021c07d4);
}
