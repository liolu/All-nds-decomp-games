/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02037664();                            /* extern */
M2C_UNK func_0204d18c();                 /* extern */
M2C_UNK func_0204d1c4();                 /* extern */
M2C_UNK func_0204d1dc();                 /* extern */
s32 func_ov002_020e7418();               /* extern */
M2C_UNK func_ov002_020eb2b4();    /* extern */
extern s32 data_020a78dc;

void func_0203768c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;

    func_02037664();
    if (0x20 & M2C_FIELD(arg0, u8 *, 0x110)) {
        temp_r5 = data_020a78dc;
        func_ov002_020eb2b4(temp_r5, func_ov002_020e7418(temp_r5, arg0), 0x20, 1);
    }
    if (0x10 & M2C_FIELD(arg0, u8 *, 0x110)) {
        temp_r5_2 = data_020a78dc;
        func_ov002_020eb2b4(temp_r5_2, func_ov002_020e7418(temp_r5_2, arg0), 0x10, 1);
    }
    if (!(1 & M2C_FIELD(arg0, u8 *, 0x110))) {
        temp_r5_3 = data_020a78dc;
        func_ov002_020eb2b4(temp_r5_3, func_ov002_020e7418(temp_r5_3, arg0), 0x20, 1);
        temp_r5_4 = data_020a78dc;
        func_ov002_020eb2b4(temp_r5_4, func_ov002_020e7418(temp_r5_4, arg0), 0x10, 1);
    }
    func_0204d1c4(arg0 + 0x110, 1);
    func_0204d18c(arg0 + 0x110, 1);
    func_0204d1dc(arg0 + 0x110, 0);
    temp_r5_5 = data_020a78dc;
    func_ov002_020eb2b4(temp_r5_5, func_ov002_020e7418(temp_r5_5, arg0), 4, 1);
}
