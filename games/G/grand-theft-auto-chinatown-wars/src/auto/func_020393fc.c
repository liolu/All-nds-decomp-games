/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020db394();                             /* extern */
M2C_UNK func_020ede64();         /* extern */
s32 func_020ee000();                  /* extern */
extern M2C_UNK data_021ede18;
extern M2C_UNK data_027e06f8;

void func_020393fc(s32 *arg0) {
    u32 temp_r0;

    temp_r0 = func_020db394(*(s32 *) ((s8 *) &data_027e06f8 + (((u32) (*arg0 << 0x1E) >> 0x1E) * 4)) + 0x298);
    if ((temp_r0 >= 3U) && (func_020ee000(&data_021ede18, 4) == 0)) {
        func_020ede64(&data_021ede18, 4, 1);
    }
    if ((temp_r0 >= 4U) && (func_020ee000(&data_021ede18, 0x22) == 0)) {
        func_020ede64(&data_021ede18, 0x22, 1);
    }
    if ((temp_r0 >= 6U) && (func_020ee000(&data_021ede18, 7) == 0)) {
        func_020ede64(&data_021ede18, 7, 1);
    }
}
