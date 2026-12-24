#include "m2c.h"

M2C_UNK func_02005088();                   /* extern */
M2C_UNK func_0200590c();                   /* extern */
M2C_UNK func_02006214();                      /* extern */
M2C_UNK func_02007a80();                      /* extern */
M2C_UNK func_02007b34();                      /* extern */
M2C_UNK func_02007be4();                      /* extern */
M2C_UNK func_02007c78();                      /* extern */
M2C_UNK func_020093e0();                   /* extern */
M2C_UNK func_0200964c();                   /* extern */
M2C_UNK func_020099e4();                   /* extern */
M2C_UNK func_0209a0d0();                   /* extern */
M2C_UNK func_020c1c88(); /* extern */
extern M2C_UNK data_020e7630;
extern M2C_UNK data_020e7650;
extern M2C_UNK data_020fd840;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fd878;
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_02117ef0;
extern M2C_UNK data_021183b0;
extern M2C_UNK func_02008508;

void func_02006134(void *arg0) {
    func_0209a0d0(&data_020e7630);
    func_02007a80(arg0);
    func_020c1c88(&data_02117ef0, &func_02008508, 0, &data_021183b0, 0x400, 0xA);
    func_02007b34(arg0);
    func_0209a0d0(&data_020e7650);
    func_020093e0(&data_020fd840);
    func_0200964c(&data_020fd85a);
    func_02005088(&data_020fd878);
    func_02007c78(arg0);
    func_0200590c(&data_020fd994);
    func_02007be4(arg0);
    func_020099e4(&data_020fdc60);
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    M2C_FIELD(arg0, s8 *, 0x35)  = 0;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x80) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = -1;
    func_02006214(arg0);
}
