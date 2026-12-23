/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208d898();                            /* extern */
M2C_UNK func_0208d94c();              /* extern */
s32 func_0208d998();                        /* extern */
extern M2C_UNK data_020d5c10;
extern M2C_UNK func_0208f6b0;

void func_0208f820(void) {
    if (M2C_FIELD(&data_020d5c10, u16 *, 0) == 0) {
        M2C_FIELD(&data_020d5c10, u16 *, 0) = 1U;
        func_0208d898();
        M2C_FIELD(&data_020d5c10, s16 *, 0x10) = 0;
        M2C_FIELD(&data_020d5c10, s32 *, 4)    = 0;
        M2C_FIELD(&data_020d5c10, s32 *, 0x14) = 0;
        M2C_FIELD(&data_020d5c10, s16 *, 0x36) = 0;
        M2C_FIELD(&data_020d5c10, s16 *, 0x34) = 0;
        M2C_FIELD(&data_020d5c10, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_020d5c10, s16 *, 0x38) = 0;
        do {

        } while (func_0208d998(6, 1) == 0);
        func_0208d94c(6, &func_0208f6b0);
    }
}
