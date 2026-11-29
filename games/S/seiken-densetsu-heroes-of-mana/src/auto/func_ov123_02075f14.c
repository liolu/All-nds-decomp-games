/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02023bb4(s32, s32, s32);               /* extern */
s32 func_ov123_02076020(void *, s32);               /* extern */
M2C_UNK func_ov123_020761dc(void *, M2C_UNK, s32);  /* extern */
M2C_UNK func_ov123_02076208(void *);                /* extern */
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d53d0;

void func_ov123_02075f14(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r7;
    s32 temp_r8;

    if ((arg2 < 0) || (arg2 > (s32) M2C_FIELD(arg0, s32 *, 0))) {
        func_02023580(&data_ov123_020d53d0, &data_ov123_020d5398, 0, 0xA7);
    }
    if (M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(arg0, s32 *, 4)) {
        func_ov123_02076208(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
    temp_r8                   = M2C_FIELD(arg0, s32 *, 0) - 1;
    if (arg2 < temp_r8) {
        temp_r7 = func_ov123_02076020(arg0, arg2 + 1);
        func_02023bb4(temp_r7, func_ov123_02076020(arg0, arg2), M2C_FIELD(arg0, s32 *, 8) * (temp_r8 - arg2));
    }
    func_ov123_020761dc(arg0, arg1, arg2);
}
