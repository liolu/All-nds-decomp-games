#include "m2c.h"

M2C_UNK func_0202bc20();                 /* extern */
extern s32 data_020ec87c;

s32 func_02065e84(void *arg0) {
    s32 temp_r1;
    void *temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x1C) & 1) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, void **, 0x24);
    if ((u32) M2C_FIELD(temp_r2, u8 *, 0x1E) >= 0x1FU) {
        temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x10);
        if ((temp_r1 > 0x48000) && (M2C_FIELD(arg0, u8 *, 0x11) == 0) && (M2C_FIELD(arg0, s32 *, 0x14) & 2)) {
            M2C_FIELD(temp_r2, s32 *, 0x10) = (s32) (temp_r1 - 0x1000);
        }
    }
    func_0202bc20(data_020ec87c, M2C_FIELD(arg0, void **, 0x24));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
    return 1;
}
