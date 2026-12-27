/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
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
    virtual s32 v();
};
extern "C" {
M2C_UNK func_0200538c(...);
M2C_UNK func_02008bc8(...);
M2C_UNK func_020182b8(...);
M2C_UNK func_02025d3c(...);
M2C_UNK func_020bf288(...);
M2C_UNK func_020bf294(...);
M2C_UNK func_021474c4(...);
extern M2C_UNK data_02174838;
extern M2C_UNK data_021749b8;
extern M2C_UNK func_02018f54;

s8 *func_02074528(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x2D18) = (M2C_UNK *) (&data_02174838);
    if (((VC0 *) ((s8 *) (arg0) + 0x2D18))->v() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2D20));
        M2C_FIELD(arg0, s32 *, 0x2D1C) = (s32) (0);
    }
    func_02008bc8(arg0 + 0x2D0C);
    func_0200538c(arg0 + 0x2D00);
    func_02008bc8(arg0 + 0x274C);
    func_0200538c(arg0 + 0x2740);
    func_021474c4(arg0 + 0x2628, 0xA, 0x1C, &func_02018f54);
    M2C_FIELD(arg0, M2C_UNK **, 0x2514) = (M2C_UNK *) (&data_021749b8);
    func_02025d3c(arg0 + 0x2514);
    func_020182b8(arg0);
    func_020bf288(arg0);
    return (s8 *) (arg0);
}
}
