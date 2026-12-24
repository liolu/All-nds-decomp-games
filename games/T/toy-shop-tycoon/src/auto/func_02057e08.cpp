/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
extern "C" {
void func_02026600(...);
void func_0201aff0(...);
void func_02029db0(...);
void func_0205a0b8(...);
void func_02036c00(...);
void func_0201d1a4(...);
void func_020271a0(...);
extern M2C_UNK data_0207c854;
extern M2C_UNK data_0207d9c0;
extern M2C_UNK data_02080a90;
extern M2C_UNK data_02080c88;
extern M2C_UNK func_0201e7ac;
extern M2C_UNK func_02045394;

s8 *func_02057e08(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_02080c88);
    ((VC0 *) (arg0))->v();
    func_02026600(arg0 + 0xD34);
    func_02026600(arg0 + 0xCC8);
    func_0201aff0(arg0 + 0x9E8, 0x18, 0xC, &func_0201e7ac);
    func_02026600(arg0 + 0x910);
    M2C_FIELD(arg0, M2C_UNK **, 0x838) = (M2C_UNK *) (&data_0207c854);
    func_02029db0(arg0 + 0x838);
    func_0201aff0(arg0 + 0x36C, 0x22, 0x14, &func_02045394);
    M2C_FIELD(arg0, M2C_UNK **, 0x2D8) = (M2C_UNK *) (&data_02080a90);
    func_0205a0b8(arg0 + 0x2D8);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C8) = (M2C_UNK *) (&data_02080a90);
    func_0205a0b8(arg0 + 0x2C8);
    M2C_FIELD(arg0, M2C_UNK **, 0x290) = (M2C_UNK *) (&data_0207d9c0);
    func_02036c00(arg0 + 0x290);
    M2C_FIELD(arg0, M2C_UNK **, 0x280) = (M2C_UNK *) (&data_0207d9c0);
    func_02036c00(arg0 + 0x280);
    M2C_FIELD(arg0, M2C_UNK **, 0xA0) = (M2C_UNK *) (&data_02080a90);
    func_0205a0b8(arg0 + 0xA0);
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = (M2C_UNK *) (&data_02080a90);
    func_0205a0b8(arg0 + 0x90);
    func_0201d1a4(arg0 + 4);
    func_020271a0(arg0);
    return (s8 *) (arg0);
}
}
