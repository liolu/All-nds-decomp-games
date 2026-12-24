/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200d0dc();
void func_0200cd8c();
void func_02044a90();
extern M2C_UNK data_0215cc8c;
extern M2C_UNK data_021e0ec8;
extern M2C_UNK data_021e4c50;

s32 func_02046efc(s32 arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215cc8c;
    if (M2C_FIELD(arg0, u8 *, 0xAE) != 0) {
        func_0200d0dc(arg0 + 0x9C, (s32) &data_021e4c50);
    }
    func_0200cd8c(arg0 + 0x9C);
    func_02044a90(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)           = (M2C_UNK *) M2C_FIELD(&data_021e0ec8, M2C_UNK **, 0);
    M2C_FIELD(&data_021e0ec8, M2C_UNK **, 0) = (M2C_UNK *) arg0;
    M2C_FIELD(&data_021e0ec8, u16 *, 4) += 1;
    return arg0;
}
