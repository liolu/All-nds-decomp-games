/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046d5c();                            /* extern */
M2C_UNK func_02046e10();              /* extern */
s32 func_02046e5c();                        /* extern */
extern M2C_UNK data_02107b10;
extern M2C_UNK func_0204706c;

void func_02046fb0(void) {
    if (M2C_FIELD(&data_02107b10, u16 *, 0) == 0) {
        M2C_FIELD(&data_02107b10, u16 *, 0)    = 1U;
        M2C_FIELD(&data_02107b10, s32 *, 4)    = 0;
        M2C_FIELD(&data_02107b10, s32 *, 8)    = 0;
        M2C_FIELD(&data_02107b10, s32 *, 0x20) = 0;
        M2C_FIELD(&data_02107b10, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_02107b10, s32 *, 0x10) = 0;
        func_02046d5c();
        do {

        } while (func_02046e5c(5, 1) == 0);
        func_02046e10(5, &func_0204706c);
    }
}
