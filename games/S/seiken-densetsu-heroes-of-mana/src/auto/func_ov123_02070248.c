/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02011008(void *, s32, u32);              /* extern */
M2C_UNK func_ov123_02068be0(u32, void *);           /* extern */
void *func_ov123_02068d20(u32 *, void *);           /* extern */
M2C_UNK func_ov123_0207135c(void *, s32);           /* extern */
extern s32 (*data_ov123_020da6c4)(u32);

void func_ov123_02070248(void *arg0) {
    u32 sp0;
    s32 var_r6;
    u32 temp_r2;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    if (M2C_FIELD(temp_r4, s32 *, 0x824) == 0) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x44) < 5U) {
            return;
        }
        temp_r0 = func_ov123_02068d20(&sp0, arg0);
        sp0     = (M2C_FIELD(temp_r0, u8 *, 3) << 8) + M2C_FIELD(temp_r0, u8 *, 4) + 5;
        if (sp0 > 0x4805U) {
            M2C_FIELD(temp_r4, s8 *, 0x455) = 9;
            return;
        }
        M2C_FIELD(temp_r4, s32 *, 0x824) = data_ov123_020da6c4(sp0);
        if (M2C_FIELD(temp_r4, s32 *, 0x824) == 0) {
            M2C_FIELD(temp_r4, s8 *, 0x455) = 9;
            return;
        }
        M2C_FIELD(temp_r4, u32 *, 0x828) = sp0;
        M2C_FIELD(temp_r4, s32 *, 0x82C) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x456)  = 0U;
        goto block_10;
    }
    if (M2C_FIELD(arg0, u32 *, 0x44) == 0) {
        return;
    }
block_10:
    temp_r0_3 = func_ov123_02068d20(&sp0, arg0);
    temp_r2   = M2C_FIELD(temp_r4, u32 *, 0x828) - M2C_FIELD(temp_r4, s32 *, 0x82C);
    if (sp0 >= temp_r2) {
        sp0    = temp_r2;
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    func_02011008(temp_r0_3, M2C_FIELD(temp_r4, s32 *, 0x824) + M2C_FIELD(temp_r4, s32 *, 0x82C), sp0);
    func_ov123_02068be0(sp0, arg0);
    if (var_r6 != 0) {
        func_ov123_0207135c(temp_r4, M2C_FIELD(temp_r4, s32 *, 0x824));
        if (M2C_FIELD(temp_r4, u8 *, 0x456) == 0) {
            M2C_FIELD(temp_r4, s32 *, 0x824) = 0;
        }
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0x82C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x82C) + sp0);
}
