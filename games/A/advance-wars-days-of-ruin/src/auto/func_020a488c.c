#include "m2c.h"

s32 func_020a488c(void *arg0, void *arg1) {
    u32 temp_r2;

    temp_r2 = (u32) (M2C_FIELD(arg0, u16 *, 2) << 0x16) >> 0x1C;
    switch (temp_r2) {                              /* irregular */
        case 6:
        case 7:
            M2C_FIELD(arg1, s16 *, 0) = (s16) M2C_FIELD(arg0, u8 *, 0);
            M2C_FIELD(arg1, s16 *, 2) = (s16) M2C_FIELD(arg0, u8 *, 1);
            return 1;
        case 4:
            M2C_FIELD(arg1, s16 *, 0) = (s16) (M2C_FIELD(arg0, u8 *, 0) + 1);
            M2C_FIELD(arg1, s16 *, 2) = (s16) (M2C_FIELD(arg0, u8 *, 1) + 2);
            return 1;
        default:
            return 0;
    }
}
