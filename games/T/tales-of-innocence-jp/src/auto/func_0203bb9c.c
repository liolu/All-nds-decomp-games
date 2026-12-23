/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202568c();          /* extern */
M2C_UNK func_02033738();                            /* extern */
M2C_UNK func_0203baa0();                            /* extern */
s32 func_0203be8c();                                /* extern */
extern M2C_UNK data_02106a74;

void func_0203bb9c(void) {
    if (func_0203be8c() & 1) {
        func_0203baa0();
        if (M2C_FIELD(&data_02106a74, s32 *, 0x10) != 0) {
            func_02033738();
        }
        if (M2C_FIELD(&data_02106a74, s32 *, 0x1C) != 0) {
            func_0202568c(M2C_FIELD(&data_02106a74, s32 *, 0x1C), 8, 3, 0x25);
            M2C_FIELD(&data_02106a74, s32 *, 0x20) = 7;
        }
    }
}
