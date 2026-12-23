/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020abc24();                                /* extern */
extern M2C_UNK data_020f2e2c;

void func_020aaf40(void) {
    s32 temp_r0;

    temp_r0                             = func_020abc24();
    M2C_FIELD(&data_020f2e2c, s32 *, 8) = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x20:
            M2C_FIELD(&data_020f2e2c, s32 *, 4) = 0x06890000;
            return;
        case 0x40:
            M2C_FIELD(&data_020f2e2c, s32 *, 4) = 0x06894000;
        /* fallthrough */
        case 0x0:
            return;
    }
}
