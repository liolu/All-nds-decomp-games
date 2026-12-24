/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_0202016c(s8 *arg0) {
    s32 temp_z;
    s8 **temp_r0;
    s8 **var_r4;

    var_r4 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x18));
    while (var_r4 != 0) {
        temp_r0 = (s8 **) (var_r4);
        var_r4  = (s8 **) (M2C_FIELD(var_r4, s8 ***, 0x28));
        if (!((s32) (temp_r0 == 0))) {
            ((VC0 *) (temp_r0))->v();
        }
    }
    M2C_FIELD(arg0, s8 ***, 0x18) = (s8 **) (NULL);
    M2C_FIELD(arg0, s32 *, 0x1C)  = (s32) (0);
}
}
