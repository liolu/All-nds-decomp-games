/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062358();               /* extern */
M2C_UNK func_02069f2c();                            /* extern */
M2C_UNK func_0206b1c8();                         /* extern */
extern M2C_UNK data_020c44e0;

void func_02066c40(void) {
    func_0206b1c8(0);
    if (M2C_FIELD(&data_020c44e0, s32 *, 8) != 0) {
        func_02062358(4, M2C_FIELD(&data_020c44e0, s32 *, 8), 0);
        M2C_FIELD(&data_020c44e0, s32 *, 8) = 0;
    }
    func_02069f2c();
    if (M2C_FIELD(&data_020c44e0, s32 *, 0) != 0) {
        func_02062358(4, M2C_FIELD(&data_020c44e0, s32 *, 0), 0);
        M2C_FIELD(&data_020c44e0, s32 *, 0) = 0;
    }
    M2C_FIELD(&data_020c44e0, s8 *, 0x1C) = 0;
    M2C_FIELD(&data_020c44e0, s8 *, 0x1D) = 0;
}
