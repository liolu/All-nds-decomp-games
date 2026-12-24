/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02212e2c();                   /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
s32 func_ov001_02213478();                       /* extern */
extern M2C_UNK data_ov001_0221b1a4;
extern M2C_UNK data_ov001_0221d940;

void func_ov001_022134e8(void *arg0) {
    s32 temp_r0;
    u16 temp_r1;
    u16 temp_r2;
    u16 temp_r4;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02212e7c();
        func_ov001_02212e2c(9);
        return;
    }
    if (M2C_FIELD(&data_ov001_0221d940, M2C_UNK(**)(s32, M2C_UNK *, u16, u16), 0) != NULL) {
        M2C_FIELD(&data_ov001_0221d940, M2C_UNK(**)(s32, M2C_UNK *, u16, u16),
                  0)(0x08000000, &data_ov001_0221b1a4, M2C_FIELD(arg0, u16 *, 8), M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r1 = M2C_FIELD(arg0, u16 *, 8);
    temp_r4 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_r2 = M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), u16 *, 0x5E);
    if ((u32) temp_r2 > (u32) temp_r4) {
        M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), u16 *, 0x5E) = temp_r4;
        M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), u16 *, 0x60) = (u16) (1 << (temp_r1 - 1));
    } else if (temp_r2 == temp_r4) {
        M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), u16 *, 0x60) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), u16 *, 0x60) | (1 << (temp_r1 - 1)));
    }
    temp_r0 = func_ov001_02213478((u16) (temp_r1 + 1));
    if (temp_r0 == 0x18) {
        func_ov001_02212e2c(7);
        return;
    }
    if (temp_r0 != 2) {
        func_ov001_02212e2c(9);
    }
}
