#include "m2c.h"

s32 func_ov008_021be060();                          /* extern */
M2C_UNK func_ov008_021bfbd0();               /* extern */
M2C_UNK func_ov008_021c15f4(); /* extern */
extern void *data_ov008_021fd3a4;
extern M2C_UNK func_ov008_021bfea4;

s32 func_ov008_021bf18c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r1;

    if ((func_ov008_021be060() != 0) || (temp_r1 = M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x24), (temp_r1 < 3)) ||
        (temp_r1 == 4)) {
        return 0;
    }
    M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x78) = arg1;
    M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x7C) = arg2;
    func_ov008_021bfbd0(4);
    func_ov008_021c15f4(data_ov008_021fd3a4 + 0xE0, data_ov008_021fd3a4 + 0x1E0, &func_ov008_021bfea4, 0, arg3, arg4, arg5,
                        arg6);
    return 1;
}
