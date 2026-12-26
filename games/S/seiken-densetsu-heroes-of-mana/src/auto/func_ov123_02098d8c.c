/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02082d24();                      /* extern */
s32 func_ov123_02082e80();                          /* extern */
s32 func_ov123_02095338();                          /* extern */
s32 func_ov123_02097d10();                          /* extern */
M2C_UNK func_ov123_02098638();                      /* extern */
M2C_UNK func_ov123_02098678(s32, s32);              /* extern */
s32 func_ov123_02098914();                          /* extern */
extern void *data_ov123_020dcdb4;

void func_ov123_02098d8c(void) {
    s32 *temp_r0;
    s32 temp_r0_2;
    u8 temp_r2;

    if (data_ov123_020dcdb4 == NULL) {
        return;
    }
    if (M2C_FIELD(data_ov123_020dcdb4, s32 *, 0x18) == 0) {
        return;
    }
    if (func_ov123_02095338() != 0) {
        return;
    }
    if ((func_ov123_02097d10() != 0) || (func_ov123_02082e80() != 0)) {
        func_ov123_02082d24();
    }
    temp_r0 = M2C_FIELD(data_ov123_020dcdb4, s32 **, 4);
    if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
        if (func_ov123_02098914() != 0) {
            return;
        }
        if (M2C_FIELD(data_ov123_020dcdb4, s32 *, 0) == 0) {
        }
        temp_r0_2 = M2C_FIELD(data_ov123_020dcdb4, s32 *, 0x18);
        if (temp_r0_2 != 0) {
            temp_r2 = M2C_FIELD(data_ov123_020dcdb4, u8 *, 0x1E);
            if ((temp_r2 != 3) && ((u32) M2C_FIELD(data_ov123_020dcdb4, u32 *, 8) > 7U)) {
                if ((u32) temp_r2 <= 1U) {
                    func_ov123_02098678(temp_r0_2, M2C_FIELD(data_ov123_020dcdb4, s32 *, 0x14));
                }
                if ((s32) M2C_FIELD(data_ov123_020dcdb4, u8 *, 0x1C) >= (s32) M2C_FIELD(data_ov123_020dcdb4, s32 *, 0x14)) {
                    M2C_FIELD(data_ov123_020dcdb4, u8 *, 0x1E) = 3U;
                    M2C_FIELD(data_ov123_020dcdb4, u8 *, 0x1F) = (u8) (M2C_FIELD(data_ov123_020dcdb4, u8 *, 0x1F) + 1);
                }
            }
        }
        goto block_22;
    }
block_22:
    if ((u32) M2C_FIELD(data_ov123_020dcdb4, u8 *, 0x1F) < 2U) {
        return;
    }
    M2C_FIELD(data_ov123_020dcdb4, u8 *, 0x1F) = 0U;
    func_ov123_02098638();
}
