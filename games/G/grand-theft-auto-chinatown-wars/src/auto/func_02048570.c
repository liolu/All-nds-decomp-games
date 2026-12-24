/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200d0dc();
void func_02044a90();
extern M2C_UNK data_0215bb7c;
extern M2C_UNK data_021e0e14;
extern M2C_UNK data_027e01ac;

M2C_UNK *func_02048570(M2C_UNK *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215bb7c;
    func_0200d0dc(M2C_FIELD(arg0, s32 *, 0x9C), (s32) &data_027e01ac);
    func_02044a90((s32) arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)           = (M2C_UNK *) M2C_FIELD(&data_021e0e14, M2C_UNK **, 0);
    M2C_FIELD(&data_021e0e14, M2C_UNK **, 0) = arg0;
    M2C_FIELD(&data_021e0e14, u16 *, 4) += 1;
    return arg0;
}
