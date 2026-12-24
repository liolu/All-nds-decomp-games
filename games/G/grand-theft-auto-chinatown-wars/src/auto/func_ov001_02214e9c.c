/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022164d8(); /* extern */
extern void *data_ov001_0221d95c;
extern M2C_UNK func_ov001_02214ed0;

s32 func_ov001_02214e9c(s16 arg0) {
    void *temp_r4;

    temp_r4 = data_ov001_0221d95c;
    if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
        return 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0) = func_ov001_022164d8(1, &func_ov001_02214ed0, temp_r4, 0xC8);
    M2C_FIELD(temp_r4, s16 *, 4) = 0;
    M2C_FIELD(temp_r4, s16 *, 6) = arg0;
    M2C_FIELD(temp_r4, s8 *, 9)  = 1;
    return 1;
}
