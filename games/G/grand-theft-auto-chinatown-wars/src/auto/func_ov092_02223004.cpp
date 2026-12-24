/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_ov092_02222fec(...);
void func_ov092_02222fcc(...);
s32 func_020a74d8(...);
void func_ov092_02223004(s32 arg0) {
    s32 var_r5;

    func_020af454(arg0);
    var_r5 = (s32) (0);
    do {
        func_ov092_02222fcc(func_ov092_02222fec(arg0 + 0x6C, var_r5));
        var_r5 += 1;
    } while (var_r5 < 0xA);
    if (func_020a74d8(arg0 + 0x64) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x64)))->v();
    }
}
}
