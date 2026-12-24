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
s32 func_ov025_0222244c(...);
void func_ov025_02221cf4(...);
void func_ov025_022219b4(...);
s32 func_020a74d8(...);
void func_ov025_02223bc0(...);
void func_020a7004(...);
void func_020a71f4(...);
void func_020a723c(...);
void func_020ac084(...);
void func_020abffc(...);
void func_020ac300(...);
void func_ov025_022241f8(s32 arg0) {
    s32 var_r4;

    func_020af454(arg0);
    var_r4 = (s32) (0);
    do {
        func_ov025_02221cf4(func_ov025_0222244c(arg0 + 0xEC, var_r4), 1);
        var_r4 += 1;
    } while (var_r4 < 2);
    func_ov025_022219b4(arg0 + 0x28, 1);
    if (func_020a74d8(arg0 + 0x1FC) != 0) {
        func_ov025_02223bc0(arg0);
        func_020a7004(arg0 + 0x1FC, 0, 0, 0,  0,  0,  1,  0,  0,  0);
        func_020a71f4(arg0 + 0x1FC, 1);
        func_020a723c(arg0 + 0x1FC, 0);
        func_020ac084(arg0 + 0x1FC);
        func_020abffc(arg0 + 0x1FC, 8, 0x32, 0);
        func_020ac300(arg0 + 0x1FC, 1);
        ((VC1 *) (((s8 *) arg0 + 0x1FC)))->v();
    }
    if (func_020a74d8(arg0 + 0x234) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x234)))->v();
    }
}
}
