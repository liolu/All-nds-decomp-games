/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ed170();                            /* extern */
M2C_UNK func_020ed220();              /* extern */
s32 func_020ed26c();                        /* extern */
extern M2C_UNK data_0214f544;
extern M2C_UNK func_020ee378;

void func_020ee4e4(void) {
    if (M2C_FIELD(&data_0214f544, u16 *, 0) == 0) {
        M2C_FIELD(&data_0214f544, u16 *, 0) = 1U;
        func_020ed170();
        M2C_FIELD(&data_0214f544, s16 *, 0x10) = 0;
        M2C_FIELD(&data_0214f544, s32 *, 4)    = 0;
        M2C_FIELD(&data_0214f544, s32 *, 0x14) = 0;
        M2C_FIELD(&data_0214f544, s16 *, 0x36) = 0;
        M2C_FIELD(&data_0214f544, s16 *, 0x34) = 0;
        M2C_FIELD(&data_0214f544, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_0214f544, s16 *, 0x38) = 0;
        do {

        } while (func_020ed26c(6, 1) == 0);
        func_020ed220(6, &func_020ee378);
    }
}
