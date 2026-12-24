/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_ov043_02224200();                  /* extern */
extern M2C_UNK data_ov043_02227028;

void func_ov043_022245fc(s32 arg0) {
    s32 sp0[3];

    func_ov043_02224200(arg0 + 0x80, 3);
    if (func_020a74d8() != 0) {
        func_ov043_02224200(arg0 + 0x80, 3);
        if (func_020a6f30() != 0) {
            func_020a3818(sp0, &data_ov043_02227028);
            func_020ac720(func_ov043_02224200(arg0 + 0x80, 3), sp0, 0x100000);
            func_020abf90(func_ov043_02224200(arg0 + 0x80, 3), 1);
        }
    }
}
