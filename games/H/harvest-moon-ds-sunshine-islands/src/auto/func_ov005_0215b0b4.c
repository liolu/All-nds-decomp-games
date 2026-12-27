#include "m2c.h"

M2C_UNK func_0202b1a4();          /* extern */
M2C_UNK func_0202bc20();                    /* extern */
M2C_UNK func_0203c564();                      /* extern */
extern s32 data_020ec87c;

s32 func_ov005_0215b0b4(void *arg0) {
    s32 temp_r0;

    func_0202b1a4(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30),
                  M2C_FIELD(arg0, s32 *, 0x34));
    func_0203c564(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r0 == 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) != -1) {
        func_0202b1a4(temp_r0, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
    } else {
        func_0202b1a4(temp_r0, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30),
                      M2C_FIELD(arg0, s32 *, 0x34) - 0x1000);
    }
    func_0202bc20(data_020ec87c, M2C_FIELD(arg0, s32 *, 0x40));
    return 1;
}
