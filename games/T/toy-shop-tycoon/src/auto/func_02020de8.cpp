/* compiler: 2.0/sp1p5 -O1,s -sym off */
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
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual s32 v();
};
extern "C" {
void _ZNK9TiXmlNode6CopyToEPS_(...);
s32 func_02012c2c(...);
void _ZN11TiXmlString6assignEPKcm(...);
void _ZN9TiXmlNode12LinkEndChildEPS_(...);
void func_02020de8(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s8 *var_r4;

    _ZNK9TiXmlNode6CopyToEPS_(arg0, arg1);
    M2C_FIELD(arg1, u8 *, 0x2C) = (u8) ((u8) M2C_FIELD(arg0, u8 *, 0x2C));
    temp_r4                     = (s32) (M2C_FIELD(arg0, s32 *, 0x34));
    _ZN11TiXmlString6assignEPKcm(arg1 + 0x34, temp_r4 + 8, func_02012c2c(temp_r4 + 8));
    var_r4 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x18));
    while (var_r4 != 0) {
        _ZN9TiXmlNode12LinkEndChildEPS_(arg1, ((VC0 *) (var_r4))->v());
        var_r4 = (s8 *) (M2C_FIELD(var_r4, s8 **, 0x28));
    }
}
}
