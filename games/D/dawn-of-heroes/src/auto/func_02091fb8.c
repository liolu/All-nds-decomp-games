/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02090dd4();                                /* extern */
extern M2C_UNK data_020c9038;

void func_02091fb8(void) {
    s32 temp_r0;

    temp_r0                             = func_02090dd4();
    M2C_FIELD(&data_020c9038, s32 *, 8) = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x20:
            M2C_FIELD(&data_020c9038, s32 *, 4) = 0x06890000;
            return;
        case 0x40:
            M2C_FIELD(&data_020c9038, s32 *, 4) = 0x06894000;
        /* fallthrough */
        case 0x0:
            return;
    }
}
