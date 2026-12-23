/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_021679b0();                                /* extern */
extern M2C_UNK data_021b6128;

void func_02166f58(void) {
    u32 temp_r0;

    temp_r0                             = func_021679b0();
    M2C_FIELD(&data_021b6128, u32 *, 0) = temp_r0;
    switch (temp_r0) {
        case 2:
        case 3:
            M2C_FIELD(&data_021b6128, s32 *, 0x10) = 0x06800000;
            return;
        case 8:
        case 12:
            M2C_FIELD(&data_021b6128, s32 *, 0x10) = 0x06840000;
            return;
        case 1:
            M2C_FIELD(&data_021b6128, s32 *, 0x10) = 0x067E0000;
            return;
        case 4:
            M2C_FIELD(&data_021b6128, s32 *, 0x10) = 0x06820000;
        /* fallthrough */
        default:
            return;
    }
}
