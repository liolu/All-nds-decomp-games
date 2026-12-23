/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057300();                            /* extern */
M2C_UNK func_020573b4();              /* extern */
s32 func_02057400();                        /* extern */
extern M2C_UNK data_020b4c64;
extern M2C_UNK func_02058088;

void func_020581f8(void) {
    if (M2C_FIELD(&data_020b4c64, u16 *, 0) == 0) {
        M2C_FIELD(&data_020b4c64, u16 *, 0) = 1U;
        func_02057300();
        M2C_FIELD(&data_020b4c64, s16 *, 0x10) = 0;
        M2C_FIELD(&data_020b4c64, s32 *, 4)    = 0;
        M2C_FIELD(&data_020b4c64, s32 *, 0x14) = 0;
        M2C_FIELD(&data_020b4c64, s16 *, 0x36) = 0;
        M2C_FIELD(&data_020b4c64, s16 *, 0x34) = 0;
        M2C_FIELD(&data_020b4c64, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_020b4c64, s16 *, 0x38) = 0;
        do {

        } while (func_02057400(6, 1) == 0);
        func_020573b4(6, &func_02058088);
    }
}
