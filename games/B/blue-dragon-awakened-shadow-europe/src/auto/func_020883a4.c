#include "m2c.h"

M2C_UNK func_0207c344(); /* extern */
M2C_UNK func_020dce1c();                    /* extern */
M2C_UNK func_020dd910();                /* extern */
M2C_UNK func_ov000_021bfd70();             /* extern */
M2C_UNK func_ov000_021c5428();          /* extern */
M2C_UNK func_ov000_021c544c();               /* extern */
s32 func_ov000_021c5488();                          /* extern */
s32 func_ov000_021d2208();                          /* extern */
s32 func_ov000_021d221c();                          /* extern */
extern M2C_UNK data_02110114;
extern M2C_UNK data_02165728;
extern M2C_UNK data_0216634c;
extern M2C_UNK data_ov000_021f4930;

s32 func_020883a4(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_0207c344(&data_02110114, 8, 0);
            break;
        case 1:
            func_0207c344(&data_02110114, 9, 0);
            break;
        case 2:
            func_0207c344(&data_02110114, 0xA, 0);
            break;
        case 3:
            func_0207c344(&data_02110114, 0xB, 0);
            M2C_FIELD(&data_02110114, s8 *, 0x108) = 1;
            break;
        case 4:
            func_0207c344(&data_02110114, 0x13, 0);
            break;
        case 5:
            func_0207c344(&data_02110114, 0x14, 0);
            break;
        case 6:
            func_0207c344(&data_02110114, 0xF, 0);
            break;
        case 7:
            func_ov000_021bfd70(&data_ov000_021f4930);
            func_0207c344(&data_02110114, 7, 0);
            break;
        case 8:
            func_0207c344(&data_02110114, 0x11, 0);
            break;
        case 9:
            func_0207c344(&data_02110114, 0x12, 0);
            break;
        case 10:
            func_020dd910(M2C_FIELD(arg0, s32 *, 8), 1);
            break;
        case 11:
            func_020dce1c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
            break;
        case 12:
            M2C_FIELD(&data_0216634c, s16 *, 0xAE) = (s16) M2C_FIELD(arg0, s32 *, 8);
            func_0207c344(&data_02110114, 0xE, 0);
            break;
        case 13:
            func_0207c344(&data_02110114, 0x16, 0);
            break;
        case 14:
            func_0207c344(&data_02110114, 0xC, 0);
            break;
        case 15:
            func_0207c344(&data_02110114, 0x18, 0);
            break;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        M2C_FIELD(&data_02165728, u16 *, 0x2C) = (u16) (M2C_FIELD(&data_02165728, u16 *, 0x2C) | 1);
        if ((func_ov000_021d2208() != 0) && (func_ov000_021d2208(), (func_ov000_021d221c() != 0))) {
            func_ov000_021c5428(func_ov000_021c5488(), 1);
        } else {
            func_ov000_021c544c(1);
        }
    }
    return 0;
}
