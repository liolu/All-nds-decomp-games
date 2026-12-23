/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210cae8();                                /* extern */
extern M2C_UNK data_02164f0c;

void func_0210be04(void) {
    s32 temp_r0;

    temp_r0                             = func_0210cae8();
    M2C_FIELD(&data_02164f0c, s32 *, 8) = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x20:
            M2C_FIELD(&data_02164f0c, s32 *, 4) = 0x06890000;
            return;
        case 0x40:
            M2C_FIELD(&data_02164f0c, s32 *, 4) = 0x06894000;
        /* fallthrough */
        case 0x0:
            return;
    }
}
