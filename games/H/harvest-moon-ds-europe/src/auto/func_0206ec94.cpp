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
M2C_UNK func_0202665c(...);
M2C_UNK func_020bf288(...);
M2C_UNK func_020bf294(...);
M2C_UNK func_021474c4(...);
extern M2C_UNK data_02174838;
extern M2C_UNK data_02174f6c;
extern M2C_UNK func_02018f54;

s8 *func_0206ec94(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x2DB4) = (M2C_UNK *) (&data_02174838);
    if (((VC0 *) ((s8 *) (arg0) + 0x2DB4))->v() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2DBC));
        M2C_FIELD(arg0, s32 *, 0x2DB8) = (s32) (0);
    }
    func_02008bc8(arg0 + 0x2DA8);
    func_0200538c(arg0 + 0x2D9C);
    func_02008bc8(arg0 + 0x27E8);
    func_0200538c(arg0 + 0x27DC);
    func_021474c4(arg0 + 0x25E4, 0x12, 0x1C, &func_02018f54);
    M2C_FIELD(arg0, M2C_UNK **, 0x2514) = (M2C_UNK *) (&data_02174f6c);
    func_0202665c(arg0 + 0x2514);
    func_020182b8(arg0);
    func_020bf288(arg0);
    return (s8 *) (arg0);
}
}
