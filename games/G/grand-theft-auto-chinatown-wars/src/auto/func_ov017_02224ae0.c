/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov017_02220d38();                   /* extern */
s32 func_ov017_02220fa8();                          /* extern */
M2C_UNK func_ov017_02221b08(); /* extern */
M2C_UNK func_ov017_02221f2c(); /* extern */
s32 func_ov017_022221c4();            /* extern */
M2C_UNK func_ov017_022223a0(); /* extern */
s32 func_ov017_02223f08();            /* extern */
s32 func_ov017_022247e4();            /* extern */
s32 func_ov017_02224cc0();            /* extern */
extern M2C_UNK data_ov017_022277cc;

s32 func_ov017_02224ae0(void *arg0) {
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 temp_r5;

    func_ov017_02220d38(arg0 + 0xB0);
    func_ov017_02220d38(arg0 + 0xFC);
    func_ov017_02220d38(arg0 + 0x64);
    func_ov017_02221b08(arg0 + 0x64, 3, 0x4C7, 0x3E, M2C_FIELD(arg0, s32 *, 0x4C) + 1, 0, 0x2FF, 1);
    if (func_ov017_022247e4(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x4C)) == 0) {
        func_ov017_02221b08(arg0 + 0xB0, 0x17, 0x4C6, 0x60, -1, 0, 0x1BB, 0);
    } else {
        func_ov017_02223f08(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x4C));
        if (func_ov017_02220fa8() != 0) {
            temp_r5 = func_ov017_02223f08(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x4C));
            if (temp_r5 < func_ov017_022221c4(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x4C))) {
                func_ov017_02221f2c(func_ov017_02223f08(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x4C)), &sp30, &sp2C,
                                    &sp28, &sp24, &sp20);
                func_ov017_022223a0(arg0 + 0xB0, 0x17, 0x4CB, 0x70, sp30, sp2C, sp28, sp24, sp20, 0, 0x2FF, 0);
            } else {
                func_ov017_02221f2c(func_ov017_022221c4(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x4C)), &sp30, &sp2C,
                                    &sp28, &sp24, &sp20);
                func_ov017_022223a0(arg0 + 0xB0, 0x17, 0x4CA, 0x70, sp30, sp2C, sp28, sp24, sp20, 0, 0x2FF, 0);
            }
        } else {
            func_ov017_02221f2c(func_ov017_022221c4(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x4C)), &sp30, &sp2C, &sp28,
                                &sp24, &sp20);
            func_ov017_022223a0(arg0 + 0xB0, 0x17, 0x4CA, 0x70, sp30, sp2C, sp28, sp24, sp20, 0, 0x2FF, 0);
        }
        func_ov017_02224cc0(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x4C));
        if (func_ov017_02220fa8() != 0) {
            func_ov017_02221f2c(func_ov017_02224cc0(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x4C)), &sp30, &sp2C, &sp28,
                                &sp24, &sp20);
            func_ov017_022223a0(arg0 + 0xFC, 0x17, 0x4C9, 0x7C, sp30, sp2C, sp28, sp24, sp20, 0, 0x2FF, 0);
        }
    }
    return 0x17;
}
