/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057300();                            /* extern */
M2C_UNK func_020573b4();              /* extern */
s32 func_02057400();                        /* extern */
extern M2C_UNK data_020b30c4;
extern M2C_UNK func_02057600;

void func_02057554(void) {
    if (M2C_FIELD(&data_020b30c4, u16 *, 0) == 0) {
        M2C_FIELD(&data_020b30c4, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020b30c4, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_020b30c4, s32 *, 0x10) = 0;
        M2C_FIELD(&data_020b30c4, s32 *, 0x28) = 0;
        M2C_FIELD(&data_020b30c4, s32 *, 0x14) = 0;
        M2C_FIELD(&data_020b30c4, s32 *, 0x18) = 0;
        func_02057300();
        do {

        } while (func_02057400(5, 1) == 0);
        func_020573b4(5, &func_02057600);
    }
}
