/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v(s32, s32);
};
extern "C" {
s32 func_02080188(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r5;
    s8 **temp_r0_3;

    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x9C));
    var_r4    = (s32) (0);
    var_r5    = arg1;
    if (temp_r0_2 <= 0) {
        return (s32) (temp_r0_2);
    }
    do {
        temp_r0_3 = (s8 **) (((s8 ***) ((s8 *) arg0 + 0x44))[var_r4]);
        ((VC0 *) (temp_r0_3))->v((s32) (arg0), var_r5);
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x9C));
        var_r4 += 1;
        var_r5 += 1;
    } while (var_r4 < temp_r0);
    return (s32) (temp_r0);
}
}
