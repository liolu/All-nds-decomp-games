/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_020b4598(...);
void func_ov097_02228258(...);
void func_ov097_0222715c(...);
void func_ov097_02227bb0(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
s32 func_020aa570(...);
extern M2C_UNK data_021ebfe8;

void func_ov097_02228a44(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    func_020af454(arg0);
    func_020b4598((s32) &data_021ebfe8, 0);
    func_ov097_02228258(arg0, 0);
    var_r4 = (s32) (0);
    var_r5 = (s32) (arg0 + 0xE4);
    do {
        func_ov097_0222715c(var_r5);
        var_r4 += 1;
        var_r5 += 0x54;
    } while (var_r4 < 5);
    func_ov097_02227bb0(arg0 + 0x2A4);
    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a72ac(arg0 + 0x40, 0);
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x38) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
}
}
