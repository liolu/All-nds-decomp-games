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
void func_020adaa8(...);
void func_020ad9fc(...);
void func_ov061_022213f0(...);
void func_ov061_0222142c(...);
void func_ov061_02221048(...);
s32 func_020a74d8(...);
s32 func_020a28f8(...);
void func_020a28ec(...);
void func_020a28d4(...);
s32 func_ov061_0222146c(...);
extern M2C_UNK data_021ec67c;

void func_ov061_0222133c(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    func_020adaa8(&data_021ec67c, 0, 0);
    func_020ad9fc(&data_021ec67c, 0x64);
    func_ov061_022213f0(arg0);
    func_ov061_0222142c(arg0);
    func_ov061_02221048(arg0 + 0x1AC);
    if (func_020a74d8(arg0 + 0x260) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x260)))->v();
    }
    if (func_020a28f8(arg0 + 0x18C) != 0) {
        func_020a28ec(arg0 + 0x18C, 0);
        func_020a28d4(arg0 + 0x18C);
    }
    if (func_020a74d8(arg0 + 0x258) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x258)))->v();
    }
    var_r4  = (s32) (0);
    temp_r5 = (s32) (arg0 + 0x44);
    do {
        if (func_020a74d8(func_ov061_0222146c(temp_r5, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov061_0222146c(temp_r5, var_r4);
                ((VC0 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}
}
