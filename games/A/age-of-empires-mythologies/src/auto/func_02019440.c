/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020193ec();                         /* extern */
s32 func_0211bac0();                                /* extern */
s16 func_0211bb84();                                /* extern */
s32 func_0211bf60();            /* extern */
extern M2C_UNK data_02158200;
extern M2C_UNK data_02158240;
extern M2C_UNK data_02158260;
extern M2C_UNK data_021582c0;
extern M2C_UNK func_020194d0;

s32 func_02019440(void) {
    s32 temp_r0;

    temp_r0 = func_0211bac0();
    if (temp_r0 == 0x8000) {
        func_020193ec(3);
        return 0;
    }
    if (temp_r0 == 0) {
        func_020193ec(0x16);
        return 0;
    }
    if (M2C_FIELD(&data_02158200, u16 *, 0xC) == 0) {
    loop_6:
        M2C_FIELD(&data_02158240, u16 *, 0x24) = (u16) (M2C_FIELD(&data_02158240, u16 *, 0x24) + 1);
        if ((u32) M2C_FIELD(&data_02158240, u16 *, 0x24) > 0x10U) {
            M2C_FIELD(&data_02158240, u16 *, 0x24) = 1U;
        }
        if (!(temp_r0 & (1 << (M2C_FIELD(&data_02158240, u16 *, 0x24) - 1)))) {
            goto loop_6;
        }
    } else {
        M2C_FIELD(&data_02158240, u16 *, 0x24) = (u16) M2C_FIELD(&data_02158200, u16 *, 0xC);
    }
    M2C_FIELD(&data_02158240, s16 *, 0x26)      = func_0211bb84();
    M2C_FIELD(&data_02158200, M2C_UNK **, 0x60) = &data_021582c0;
    if (func_0211bf60(&func_020194d0, &data_02158260) != 2) {
        func_020193ec();
        return 0;
    }
    return 1;
}
