/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020be358(); /* extern */
M2C_UNK func_ov102_02224b78();                /* extern */
M2C_UNK func_ov102_02224b94();                /* extern */
s32 func_ov102_02224c20();                          /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov102_0222429c(void *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 temp_r0;

    if (func_ov102_02224c20() != 0) {
        func_02002008(sp10, 3);
        func_020a6cf8(sp14, arg0 + 0x1C);
        if (func_020be358(&data_021ebfe9, sp14, sp10, 0) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x84) != 0) {
                temp_r0                      = M2C_FIELD(arg0, s32 *, 0x78) + 3;
                M2C_FIELD(arg0, s32 *, 0x78) = temp_r0;
                if (temp_r0 >= 0x3C) {
                    M2C_FIELD(arg0, u8 *, 0x84) = 0U;
                }
            } else {
                func_ov102_02224b78(arg0);
                M2C_FIELD(arg0, s32 *, 0x74) = 0;
                M2C_FIELD(arg0, s32 *, 0x78) = 0;
            }
        } else {
            func_020a8364(&data_021ec7a8, 0x4C8, 0, 0x2D, 1, 1, 1, 1);
            M2C_FIELD(arg0, u8 *, 0x84)  = 1U;
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) + 3);
            func_ov102_02224b94(arg0);
        }
    }
}
