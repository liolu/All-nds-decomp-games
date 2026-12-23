/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041bf8();                            /* extern */
M2C_UNK func_02041cac();              /* extern */
s32 func_02041cf8();                        /* extern */
extern M2C_UNK data_020c4610;
extern M2C_UNK func_02043d90;

void func_02043f00(void) {
    if (M2C_FIELD(&data_020c4610, u16 *, 0) == 0) {
        M2C_FIELD(&data_020c4610, u16 *, 0) = 1U;
        func_02041bf8();
        M2C_FIELD(&data_020c4610, s16 *, 0x10) = 0;
        M2C_FIELD(&data_020c4610, s32 *, 4)    = 0;
        M2C_FIELD(&data_020c4610, s32 *, 0x14) = 0;
        M2C_FIELD(&data_020c4610, s16 *, 0x36) = 0;
        M2C_FIELD(&data_020c4610, s16 *, 0x34) = 0;
        M2C_FIELD(&data_020c4610, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_020c4610, s16 *, 0x38) = 0;
        do {

        } while (func_02041cf8(6, 1) == 0);
        func_02041cac(6, &func_02043d90);
    }
}
