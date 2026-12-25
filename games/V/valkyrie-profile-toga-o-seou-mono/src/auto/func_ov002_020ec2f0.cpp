/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v(s32);
};
extern "C" {
void func_ov002_020ec2f0(s8 *arg0) {
    s32 var_r4;
    s8 *temp_r0;
    s8 *temp_r0_2;
    s8 *var_r5;

    var_r4 = (s32) (0);
    var_r5 = (s8 *) (arg0);
    do {
        temp_r0 = (s8 *) (M2C_FIELD(var_r5, s8 **, 0x38));
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r0, s8 *, 0x24) = (s8) (1);
        }
        temp_r0_2 = (s8 *) (M2C_FIELD(var_r5, s8 **, 0x38));
        if (temp_r0_2 != 0) {
            ((VC0 *) (temp_r0_2))->v((s32) (0));
            M2C_FIELD(var_r5, s8 **, 0x38) = (s8 *) (NULL);
        }
        var_r4 += 1;
        var_r5 += 0x18;
    } while (var_r4 < 5);
    M2C_FIELD(arg0, s8 *, 0x1E) = (s8) (0);
}
}
