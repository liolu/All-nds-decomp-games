#include "m2c.h"

M2C_UNK func_0200ef44(void *);                       /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
s32 func_ov123_0206fa44();                          /* extern */
extern void *data_ov123_020dfc60;

void func_ov123_020c8c48(void) {
    s32 temp_r0;
    s32 temp_r2;

    if (data_ov123_020dfc60 == NULL) {
        return;
    }
    func_0200ef44(data_ov123_020dfc60 + 4);
    if ((s32) M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C) >= 0) {
        temp_r0 = func_ov123_0206fa44();
        temp_r2 = M2C_FIELD(data_ov123_020dfc60, s32 *, 0);
        if (temp_r2 & 0x200) {
            if (temp_r0 == 0) {
                M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C) = -0x38;
                M2C_FIELD(data_ov123_020dfc60, s32 *, 0)    = 1;
            }
        } else if (temp_r0 == 0) {
            M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = (s32) (temp_r2 | 0x200);
        }
    } else {
        M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = 1;
    }
    func_0200eed4(data_ov123_020dfc60 + 4);
}
