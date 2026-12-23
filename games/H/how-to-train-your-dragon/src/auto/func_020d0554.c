/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cf184();                            /* extern */
M2C_UNK func_020cf238();              /* extern */
s32 func_020cf284();                        /* extern */
extern M2C_UNK data_02117724;
extern M2C_UNK func_020d03e4;

void func_020d0554(void) {
    if (M2C_FIELD(&data_02117724, u16 *, 0) == 0) {
        M2C_FIELD(&data_02117724, u16 *, 0) = 1U;
        func_020cf184();
        M2C_FIELD(&data_02117724, s16 *, 0x10) = 0;
        M2C_FIELD(&data_02117724, s32 *, 4)    = 0;
        M2C_FIELD(&data_02117724, s32 *, 0x14) = 0;
        M2C_FIELD(&data_02117724, s16 *, 0x36) = 0;
        M2C_FIELD(&data_02117724, s16 *, 0x34) = 0;
        M2C_FIELD(&data_02117724, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_02117724, s16 *, 0x38) = 0;
        do {

        } while (func_020cf284(6, 1) == 0);
        func_020cf238(6, &func_020d03e4);
    }
}
