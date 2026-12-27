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
M2C_UNK func_0200584c(...);
M2C_UNK func_02008e0c(...);
M2C_UNK func_02011f30(...);
M2C_UNK func_0201f45c(...);
M2C_UNK func_020b1dec(...);
M2C_UNK func_020b1df8(...);
M2C_UNK func_0213b86c(...);
extern M2C_UNK data_021698fc;
extern M2C_UNK data_02169e70;
extern M2C_UNK func_02012550;

s8 *func_0206130c(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x2DB4) = (M2C_UNK *) (&data_021698fc);
    if (((VC0 *) ((s8 *) (arg0) + 0x2DB4))->v() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x2DBC));
        M2C_FIELD(arg0, s32 *, 0x2DB8) = (s32) (0);
    }
    func_02008e0c(arg0 + 0x2DA8);
    func_0200584c(arg0 + 0x2D9C);
    func_02008e0c(arg0 + 0x27E8);
    func_0200584c(arg0 + 0x27DC);
    func_0213b86c(arg0 + 0x25E4, 0x12, 0x1C, &func_02012550);
    M2C_FIELD(arg0, M2C_UNK **, 0x2514) = (M2C_UNK *) (&data_02169e70);
    func_0201f45c(arg0 + 0x2514);
    func_02011f30(arg0);
    func_020b1dec(arg0);
    return (s8 *) (arg0);
}
}
