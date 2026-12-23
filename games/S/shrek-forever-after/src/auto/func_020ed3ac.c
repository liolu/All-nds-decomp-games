/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ed170();                            /* extern */
M2C_UNK func_020ed220();              /* extern */
s32 func_020ed26c();                        /* extern */
extern M2C_UNK data_0214d9b8;
extern M2C_UNK func_020ed464;

void func_020ed3ac(void) {
    if (M2C_FIELD(&data_0214d9b8, u16 *, 0) == 0) {
        M2C_FIELD(&data_0214d9b8, u16 *, 0)    = 1U;
        M2C_FIELD(&data_0214d9b8, s32 *, 4)    = 0;
        M2C_FIELD(&data_0214d9b8, s32 *, 8)    = 0;
        M2C_FIELD(&data_0214d9b8, s32 *, 0x20) = 0;
        M2C_FIELD(&data_0214d9b8, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_0214d9b8, s32 *, 0x10) = 0;
        func_020ed170();
        do {

        } while (func_020ed26c(5, 1) == 0);
        func_020ed220(5, &func_020ed464);
    }
}
