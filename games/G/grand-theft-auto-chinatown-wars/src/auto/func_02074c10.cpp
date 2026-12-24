/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
void func_02074c10(s8 *arg0, s8 ***arg1, s8 ***arg2) {
    s8 **var_r4;
    s8 **var_r4_2;

    var_r4 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x20));
    if ((var_r4 == NULL) || ((u32) (((VC1 *) (var_r4))->v() - 0x36) > 1U)) {
        var_r4 = (s8 **) (NULL);
    }
    *arg1 = var_r4;
    if (var_r4 != NULL) {
        *arg2 = *M2C_FIELD(var_r4, s8 ****, 0x19C);
        return;
    }
    var_r4_2 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x20));
    if ((var_r4_2 == NULL) || ((u32) (((VC0 *) (var_r4_2))->v() - 0x29) > 0xCU)) {
        var_r4_2 = (s8 **) (NULL);
    }
    *arg2 = var_r4_2;
}
}
