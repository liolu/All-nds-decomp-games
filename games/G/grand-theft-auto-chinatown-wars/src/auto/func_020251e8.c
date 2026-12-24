/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200d0dc();
void func_0200cd8c();
void func_02024b7c();
extern M2C_UNK data_0215a478;
extern M2C_UNK data_021de1b0;
extern M2C_UNK data_021de1f0;
extern M2C_UNK data_021e4c3c;

s32 func_020251e8(s32 arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a478;
    if (M2C_FIELD(arg0, u8 *, 0x62) != 0) {
        func_0200d0dc(arg0 + 0x50, (s32) &data_021e4c3c);
    }
    func_0200cd8c(arg0 + 0x50);
    func_02024b7c(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)              = (M2C_UNK *) M2C_FIELD(&data_021de1b0, M2C_UNK **, 0x5C);
    M2C_FIELD(&data_021de1b0, M2C_UNK **, 0x5C) = (M2C_UNK *) arg0;
    M2C_FIELD(&data_021de1f0, u16 *, 0x20)      = (u16) (M2C_FIELD(&data_021de1f0, u16 *, 0x20) + 1);
    return arg0;
}
