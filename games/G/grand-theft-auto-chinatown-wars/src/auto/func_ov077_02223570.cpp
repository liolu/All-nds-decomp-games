/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
s32 func_020aa570(...);
s32 func_ov077_02221be8(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020b8b88(...);
void func_020b89f4(...);
void func_02002008(...);
void func_020b8494(...);
void func_020af480(...);
extern M2C_UNK data_ov077_02227040;

void func_ov077_02223570(s32 arg0) {
    s32 sp0[1];
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x2C);
    do {
        if (func_020a74d8(func_ov077_02221be8(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov077_02221be8(temp_r4, var_r5);
                ((VC1 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020b8b88(arg0 + 0x1C, 0);
            func_020b89f4(arg0 + 0x1C);
            func_02002008(sp0, 1);
            func_020b8494(arg0 + 0x1C, 1, 0x21, sp0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov077_02227040));
    }
}
}
