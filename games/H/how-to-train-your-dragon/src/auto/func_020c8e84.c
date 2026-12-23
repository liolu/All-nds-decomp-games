/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c7d9c();                                /* extern */
extern M2C_UNK data_0210fb98;

void func_020c8e84(void) {
    s32 temp_r0;

    temp_r0                             = func_020c7d9c();
    M2C_FIELD(&data_0210fb98, s32 *, 8) = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x20:
            M2C_FIELD(&data_0210fb98, s32 *, 4) = 0x06890000;
            return;
        case 0x40:
            M2C_FIELD(&data_0210fb98, s32 *, 4) = 0x06894000;
        /* fallthrough */
        case 0x0:
            return;
    }
}
