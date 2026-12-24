/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02137c4c();                            /* extern */
M2C_UNK func_02137d00();              /* extern */
s32 func_02137d4c();                        /* extern */
extern M2C_UNK data_021fb4b0;
extern M2C_UNK func_0213a148;

void func_0213a2b8(void) {
    if (M2C_FIELD(&data_021fb4b0, u16 *, 0) == 0) {
        M2C_FIELD(&data_021fb4b0, u16 *, 0) = 1U;
        func_02137c4c();
        M2C_FIELD(&data_021fb4b0, s16 *, 0x10) = 0;
        M2C_FIELD(&data_021fb4b0, s32 *, 4)    = 0;
        M2C_FIELD(&data_021fb4b0, s32 *, 0x14) = 0;
        M2C_FIELD(&data_021fb4b0, s16 *, 0x36) = 0;
        M2C_FIELD(&data_021fb4b0, s16 *, 0x34) = 0;
        M2C_FIELD(&data_021fb4b0, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_021fb4b0, s16 *, 0x38) = 0;
        do {

        } while (func_02137d4c(6, 1) == 0);
        func_02137d00(6, &func_0213a148);
    }
}
