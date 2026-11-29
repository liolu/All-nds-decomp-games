/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200f058(s32, s32);                    /* extern */
M2C_UNK func_0200c054(s32, s32, s32);               /* extern */
M2C_UNK func_0200bfec(s32, s32, s32);               /* extern */
extern M2C_UNK data_ov123_020d3cd0;
extern M2C_UNK data_ov123_020d3cd4;
extern void *data_ov123_020dfbe4;

void func_ov123_020c57f8(void *arg0, u8 *arg1) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (*arg1 == 0) {
        return;
    }
    if (arg1 == (data_ov123_020dfbe4 + 0x794)) {
        temp_r5 = (M2C_FIELD(&data_ov123_020d3cd4, u16 *, 0) * M2C_FIELD(&data_ov123_020d3cd4, u16 *, 2)) << 5;
        func_0200f058(M2C_FIELD(data_ov123_020dfbe4, s32 *, 0x748), temp_r5);
        func_0200c054(M2C_FIELD(data_ov123_020dfbe4, s32 *, 0x748), M2C_FIELD(&data_ov123_020d3cd0, u16 *, 0) << 5, temp_r5);
    } else {
        temp_r5_2 = (M2C_FIELD(&data_ov123_020d3cd4, u16 *, 4) * M2C_FIELD(&data_ov123_020d3cd4, u16 *, 6)) << 5;
        func_0200f058(M2C_FIELD(data_ov123_020dfbe4, s32 *, 0x780), temp_r5_2);
        func_0200bfec(M2C_FIELD(data_ov123_020dfbe4, s32 *, 0x780), M2C_FIELD(&data_ov123_020d3cd0, u16 *, 2) << 5, temp_r5_2);
    }
    *arg1 = 0;
}
