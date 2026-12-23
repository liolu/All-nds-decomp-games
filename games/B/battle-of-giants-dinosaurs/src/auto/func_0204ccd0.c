/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204698c();                                /* extern */
extern M2C_UNK data_020cbd24;

s32 func_0204ccd0(void) {
    s32 temp_r0;

    temp_r0 = func_0204698c();
    if ((temp_r0 == 0x8000) || (temp_r0 == 0)) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), u16 *, 0x584) =
        (u16) (M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), u16 *, 0x584) + 1);
    do {
        M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), u16 *, 0x584) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), u16 *, 0x584) + 1);
        if ((u32) M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), u16 *, 0x584) > 0x10U) {
            M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), u16 *, 0x584) = 1U;
        }
    } while (!(temp_r0 & (1 << (M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), u16 *, 0x584) - 1))));
    return 1;
}
