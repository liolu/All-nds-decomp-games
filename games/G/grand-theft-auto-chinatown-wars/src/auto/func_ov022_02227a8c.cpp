/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov022_022270e0(...);
void func_ov022_02226838(...);
void func_ov022_02222ec4(...);
void func_ov022_022275ec(...);
void func_ov022_02222ee4(...);
s32 func_020a74d8(...);
void func_ov022_02227a8c(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    func_ov022_022270e0(arg0, 0);
    func_ov022_02226838(arg0 + 0x20);
    func_ov022_02222ec4(arg0 + 0x78);
    var_r4 = (s32) (0);
    var_r5 = (s32) (arg0 + 0xC4);
    do {
        func_ov022_022275ec(var_r5);
        var_r4 += 1;
        var_r5 += 0x1A4;
    } while (var_r4 < 4);
    func_ov022_02222ee4(arg0 + 0x78);
    if (func_020a74d8(arg0 + 0x70) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x70)))->v();
    }
}
}
