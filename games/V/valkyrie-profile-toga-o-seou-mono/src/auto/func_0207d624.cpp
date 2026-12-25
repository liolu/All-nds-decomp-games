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
    virtual void d7();
    virtual void d8();
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
extern "C" {
void func_0207d624(s8 *arg0, M2C_UNK arg1) {
    M2C_UNK var_r1;
    s8 *temp_r7;
    s8 *var_r8;

    var_r8  = (s8 *) (arg0 + 0x20);
    temp_r7 = (s8 *) (var_r8);
loop_1:
    var_r8 = (s8 *) (M2C_FIELD(var_r8, s8 **, 8));
    if (var_r8 != temp_r7) {
        if ((M2C_FIELD(var_r8, u8 *, 0x19) != 0) && (M2C_FIELD(arg0, u8 *, 0x39) != 0) &&
            (M2C_FIELD(var_r8, u8 *, 0x1B) != 0)) {
            ((VC1 *) (var_r8))->v((s32) (arg1));
            if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
                M2C_FIELD(var_r8, u8 *, 0x1A) = (u8) (1U);
            }
            if (M2C_FIELD(var_r8, u8 *, 0x1A) != 0) {
                if ((M2C_FIELD(arg0, u8 *, 0x3A) != 0) && (M2C_FIELD(var_r8, u8 *, 0x1C) != 0)) {
                    var_r1 = (M2C_UNK) (1);
                } else {
                    var_r1 = (M2C_UNK) (0);
                }
                ((VC0 *) (var_r8))->v((s32) (var_r1));
                M2C_FIELD(var_r8, u8 *, 0x1A) = (u8) (0U);
            }
        }
        goto loop_1;
    }
    M2C_FIELD(arg0, u8 *, 0x38) = (u8) (0U);
}
}
