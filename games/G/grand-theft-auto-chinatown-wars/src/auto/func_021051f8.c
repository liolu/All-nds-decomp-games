/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02100740();               /* extern */
M2C_UNK func_0210831c();                            /* extern */
M2C_UNK func_021095b8();                         /* extern */
extern M2C_UNK data_021f2264;

void func_021051f8(void) {
    func_021095b8(0);
    if (M2C_FIELD(&data_021f2264, s32 *, 8) != 0) {
        func_02100740(4, M2C_FIELD(&data_021f2264, s32 *, 8), 0);
        M2C_FIELD(&data_021f2264, s32 *, 8) = 0;
    }
    func_0210831c();
    if (M2C_FIELD(&data_021f2264, s32 *, 0) != 0) {
        func_02100740(4, M2C_FIELD(&data_021f2264, s32 *, 0), 0);
        M2C_FIELD(&data_021f2264, s32 *, 0) = 0;
    }
    M2C_FIELD(&data_021f2264, s8 *, 0x1C) = 0;
    M2C_FIELD(&data_021f2264, s8 *, 0x1D) = 0;
}
