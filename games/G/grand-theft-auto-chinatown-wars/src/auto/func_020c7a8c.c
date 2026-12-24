/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200d0dc();
void func_0200cd8c();
void func_020c22a0();
extern M2C_UNK data_021628b4;
extern M2C_UNK data_021eca14;
extern M2C_UNK data_027e01ac;

s32 func_020c7a8c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_021628b4;
    func_0200d0dc(arg0 + 0x120, (s32) &data_027e01ac);
    func_0200cd8c(arg0 + 0x120);
    func_020c22a0(arg0);
    *(M2C_UNK *) arg0                        = (M2C_UNK *) M2C_FIELD(&data_021eca14, M2C_UNK **, 8);
    M2C_FIELD(&data_021eca14, M2C_UNK **, 8) = (M2C_UNK *) arg0;
    M2C_FIELD(&data_021eca14, u16 *, 0xC)    = (u16) (M2C_FIELD(&data_021eca14, u16 *, 0xC) + 1);
    return arg0;
}
