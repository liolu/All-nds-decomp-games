/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046d5c();                            /* extern */
M2C_UNK func_02046e10();              /* extern */
s32 func_02046e5c();                        /* extern */
extern M2C_UNK data_021096a4;
extern M2C_UNK func_02048018;

void func_02048188(void) {
    if (M2C_FIELD(&data_021096a4, u16 *, 0) == 0) {
        M2C_FIELD(&data_021096a4, u16 *, 0) = 1U;
        func_02046d5c();
        M2C_FIELD(&data_021096a4, s16 *, 0x10) = 0;
        M2C_FIELD(&data_021096a4, s32 *, 4)    = 0;
        M2C_FIELD(&data_021096a4, s32 *, 0x14) = 0;
        M2C_FIELD(&data_021096a4, s16 *, 0x36) = 0;
        M2C_FIELD(&data_021096a4, s16 *, 0x34) = 0;
        M2C_FIELD(&data_021096a4, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_021096a4, s16 *, 0x38) = 0;
        do {

        } while (func_02046e5c(6, 1) == 0);
        func_02046e10(6, &func_02048018);
    }
}
