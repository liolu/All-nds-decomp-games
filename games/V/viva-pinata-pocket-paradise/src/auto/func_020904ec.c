/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208d898();                            /* extern */
M2C_UNK func_0208d94c();              /* extern */
s32 func_0208d998();                        /* extern */
extern M2C_UNK data_020d5cd4;
extern M2C_UNK func_02090604;

void func_020904ec(void) {
    if (M2C_FIELD(&data_020d5cd4, u16 *, 0) == 0) {
        M2C_FIELD(&data_020d5cd4, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020d5cd4, s32 *, 4)    = 0;
        M2C_FIELD(&data_020d5cd4, s32 *, 8)    = 0;
        M2C_FIELD(&data_020d5cd4, s32 *, 0x20) = 0;
        M2C_FIELD(&data_020d5cd4, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_020d5cd4, s32 *, 0x10) = 0;
        func_0208d898();
        do {

        } while (func_0208d998(5, 1) == 0);
        func_0208d94c(5, &func_02090604);
    }
}
