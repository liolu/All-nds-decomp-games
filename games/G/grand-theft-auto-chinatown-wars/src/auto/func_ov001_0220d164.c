/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_0220d0e0();
s32 func_ov001_022109ac();
s32 func_02133104();
extern M2C_UNK data_ov001_02219504;
extern M2C_UNK data_ov001_0221d8cc;

void func_ov001_0220d164(void) {
    s32 temp_r2;
    s32 temp_r4;

    if ((u32) (u8) (M2C_FIELD(&data_ov001_0221d8cc, u8 *, 0) + 0xF5) <= 2U) {
        func_ov001_0220d0e0();
        return;
    }
    temp_r4 = func_ov001_022109ac();
    temp_r2 = M2C_FIELD(&data_ov001_0221d8cc, u8 *, 2) + func_02133104((s32) M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4), 0x1D);
    switch (temp_r2) {                              /* irregular */
        case 2:
            if (M2C_FIELD(temp_r4, u8 *, 0xF5) != 0) {
                M2C_FIELD(&data_ov001_0221d8cc, u8 *, 0) = 2U;
            } else {
                M2C_FIELD(&data_ov001_0221d8cc, u8 *, 0) = 3U;
            }
            break;
        case 6:
            if (M2C_FIELD(temp_r4, u8 *, 0xF6) != 0) {
                M2C_FIELD(&data_ov001_0221d8cc, u8 *, 0) = 7U;
            } else {
                M2C_FIELD(&data_ov001_0221d8cc, u8 *, 0) = 8U;
            }
            break;
        default:
            M2C_FIELD(&data_ov001_0221d8cc, u8 *, 0) = (u8) * (u8 *) ((s8 *) &data_ov001_02219504 + temp_r2);
            break;
    }
    func_ov001_0220d0e0();
}
