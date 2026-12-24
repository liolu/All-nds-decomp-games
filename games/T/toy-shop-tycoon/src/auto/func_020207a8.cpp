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
s32 _ZNK17TiXmlAttributeSet5FirstEv(...);
void func_020206b4(...);
s32 func_02020f0c(...);
void _ZN9TiXmlNode12LinkEndChildEPS_(...);
void func_020207a8(s32 arg0, s32 arg1) {
    s32 tmp_1;
    s32 tmp_0;
    s32 var_r4;
    s8 *var_r4_2;

    _ZNK9TiXmlNode6CopyToEPS_(arg0, arg1);
    var_r4 = (s32) (_ZNK17TiXmlAttributeSet5FirstEv(arg0 + 0x2C));
    while (var_r4 != 0) {
        tmp_0 = M2C_FIELD(var_r4, s32 *, 0x18);
        tmp_1 = M2C_FIELD(var_r4, s32 *, 0x14);
        func_020206b4(arg1, tmp_1 + 8, tmp_0 + 8);
        var_r4 = (s32) (func_02020f0c(var_r4));
    }
    var_r4_2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x18));
    while (var_r4_2 != 0) {
        _ZN9TiXmlNode12LinkEndChildEPS_(arg1, ((VC0 *) (var_r4_2))->v());
        var_r4_2 = (s8 *) (M2C_FIELD(var_r4_2, s8 **, 0x28));
    }
}
}
