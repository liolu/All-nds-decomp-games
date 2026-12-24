/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void _ZN11TiXmlStringD1Ev(...);
void func_020271a0(...);
extern M2C_UNK data_0207bd50;

s32 func_02020098(s32 arg0) {
    s32 temp_z;
    s8 **temp_r0;
    s8 **var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0207bd50);
    var_r4                         = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x18));
    while (var_r4 != 0) {
        temp_r0 = (s8 **) (var_r4);
        var_r4  = (s8 **) (M2C_FIELD(var_r4, s8 ***, 0x28));
        if (!((s32) (temp_r0 == 0))) {
            ((VC0 *) (temp_r0))->v();
        }
    }
    _ZN11TiXmlStringD1Ev(arg0 + 0x20);
    func_020271a0(arg0);
    return arg0;
}
}
