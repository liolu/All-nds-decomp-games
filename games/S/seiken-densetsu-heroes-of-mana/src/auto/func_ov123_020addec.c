/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020a4878(void *);                    /* extern */
extern s8 data_ov123_020dfa84;
extern void *data_ov123_020dfa88;

s32 func_ov123_020addec(void) {
    u8 temp_r0;

    if (func_ov123_020a4878(data_ov123_020dfa88) == 0) {
        data_ov123_020dfa84 = 1;
        return 1;
    }
    temp_r0 = M2C_FIELD(data_ov123_020dfa88, u8 *, 0x116);
    if ((temp_r0 == 1) || ((u32) (u8) (temp_r0 + 0xFD) <= 2U)) {
        return 0;
    }
    return 2;
}
