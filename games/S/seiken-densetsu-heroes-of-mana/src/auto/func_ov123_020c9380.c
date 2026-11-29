#include "m2c.h"

M2C_UNK func_02010f74(s32 *, M2C_UNK, s32);           /* extern */
s32 *func_ov123_020c869c(M2C_UNK, s32, M2C_UNK);    /* extern */
M2C_UNK func_ov123_020c8774(s32 *, u8, u8);         /* extern */
M2C_UNK func_ov123_020c9568();                      /* extern */
extern M2C_UNK data_ov123_020da078;
extern M2C_UNK data_ov123_020dfc64;

void func_ov123_020c9380(void) {
    s32 *temp_r0;

    if (M2C_FIELD(&data_ov123_020dfc64, s32 **, 8) != NULL) {
        func_ov123_020c9568();
    }
    temp_r0                                    = func_ov123_020c869c(0, 0x2CF4, 4);
    M2C_FIELD(&data_ov123_020dfc64, s32 **, 8) = temp_r0;
    if (temp_r0 == NULL) {
        return;
    }
    func_02010f74(temp_r0, 0, 0x2CF4);
    *M2C_FIELD(&data_ov123_020dfc64, s32 **, 8) = 0;
    func_ov123_020c8774(M2C_FIELD(&data_ov123_020dfc64, s32 **, 8) + 849, M2C_FIELD(&data_ov123_020da078, u8 *, 0),
                        M2C_FIELD(&data_ov123_020da078, u8 *, 1));
}
