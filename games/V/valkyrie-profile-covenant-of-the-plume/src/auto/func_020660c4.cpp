/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_020660c4(s32 arg0) {
    s8 *var_r0;
    s8 **var_r1;
    s8 *var_r5;

    var_r5 = (s8 *) (arg0 + 0x1C);
    if (var_r5 != 0) {
        var_r5 -= 0x28;
    }
loop_3:
    var_r0 = (s8 *) (M2C_FIELD(var_r5, s8 ***, 0x30));
    if (var_r0 != 0) {
        var_r0 -= 0x28;
    }
    var_r1 = (s8 **) (var_r0);
    if (var_r0 != 0) {
        var_r1 = (s8 **) (var_r0 + 0x28);
    }
    if (((s32) var_r1) != (arg0 + 0x1C)) {
        if (var_r0 != 0) {
            ((VC0 *) (var_r0))->v();
        }
        goto loop_3;
    }
}
}
