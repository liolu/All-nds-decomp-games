/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02039f90();   /* extern */
extern M2C_UNK data_02114740;

void func_02039a2c(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_FIELD(&data_02114740, s32 *, 0x44) = (s32) ((M2C_FIELD(&data_02114740, s32 *, 0x44) & ~0x1F00) | 0x1000);
    func_02039f90(arg0, 0xD1, arg1);
}
