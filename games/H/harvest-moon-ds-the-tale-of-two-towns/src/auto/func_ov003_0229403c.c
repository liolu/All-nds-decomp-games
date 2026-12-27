/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200138c();      /* extern */
M2C_UNK func_ov003_02293574();         /* extern */
s32 func_ov003_022935a0();                    /* extern */
s32 func_ov003_022935c8();         /* extern */
s32 func_ov003_02293630();                    /* extern */
extern M2C_UNK data_ov003_022a516c;

s32 func_ov003_0229403c(void *arg0) {
    M2C_UNK sp0;
    u8 temp_r0;
    u8 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xE7);
    if (temp_r0 == 0xFF) {
        return 1;
    }
    if ((u32) temp_r0 > 2U) {
        return 0;
    }
    if (func_ov003_022935a0(arg0 + 0x40) == 0) {
        return 0;
    }
    if (func_0200138c(arg0 + 0xC0, &data_ov003_022a516c, 4) != 0) {
        if (func_ov003_02293630(arg0 + 0xC4) == 0) {
            return 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0xD0);
        if ((u32) temp_r0_2 > 0x20U) {
            return 0;
        }
        func_ov003_02293574(temp_r0_2, &sp0);
        if (func_ov003_022935c8(arg0 + 0xC0, &sp0) == 0) {
            return 0;
        }
        goto block_13;
    }
block_13:
    if ((func_0200138c(arg0 + 0xC8, &data_ov003_022a516c, 4) != 0) && (func_ov003_02293630(arg0 + 0xC8) == 0) &&
        (func_ov003_02293630(arg0 + 0xCC) == 0)) {
        return 0;
    }
    return 1;
}
