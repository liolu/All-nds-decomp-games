#include "m2c.h"

s32 func_020ae700();                                /* extern */
s32 func_ov000_021c0630();   /* extern */
M2C_UNK func_ov000_021c0b84();   /* extern */
extern M2C_UNK data_ov000_021f4d04;

s32 func_020ae740(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov000_021c0630(&data_ov000_021f4d04, func_020ae700(), 0);
    func_ov000_021c0b84(&data_ov000_021f4d04, temp_r0, arg1 + 0x318);
    return temp_r0;
}
