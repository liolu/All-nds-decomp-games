#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_02026594();                      /* extern */
M2C_UNK func_02026c9c();                      /* extern */
M2C_UNK func_0204d480();          /* extern */
M2C_UNK func_0205a1ac();                   /* extern */
M2C_UNK func_0205aa8c(); /* extern */
M2C_UNK func_02064c80();                      /* extern */
M2C_UNK func_02064da0();                      /* extern */
M2C_UNK func_0208dc80(); /* extern */
s32 func_02097350();                       /* extern */
M2C_UNK func_020989bc();          /* extern */
s32 func_ov024_021fcc50();                    /* extern */
s32 func_ov024_021fd5e8();                    /* extern */
M2C_UNK func_ov024_021fdd94();                /* extern */
M2C_UNK func_ov024_021fe308();                /* extern */
s32 func_ov024_021fe978();                    /* extern */
s32 func_ov024_02202518();                    /* extern */
M2C_UNK func_ov024_02202870();                /* extern */
M2C_UNK func_ov024_02203338();       /* extern */
extern M2C_UNK data_020fdfb4;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0211018c;

s32 func_ov024_021fd19c(void *arg0) {
    s32 var_r4;
    u16 temp_r0;
    u16 temp_r2;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x540) != 0) {
        func_02097350(&data_021046b8);
        func_020989bc(&data_0211018c, 0);
        M2C_FIELD(&data_020ff97c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ff97c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x540)           = 0;
        M2C_FIELD(&data_020ff87c, s32 *, 0x5CC) = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(&data_020fdfb4);
        func_0205aa8c(&data_020fdfb4, 0, 0);
        func_0205aa8c(&data_020fdfb4, 1, 0);
        if (M2C_FIELD(arg0, s16 *, 0x544) == 0) {
            func_02064da0(arg0);
        }
    }
    func_02064c80(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2B4) != 0) {
        return 1;
    }
    func_02026594(arg0 + 0xC);
    func_ov024_02202870(arg0);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AC);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_ov024_021fcc50(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                func_0202649c(arg0 + 0xC, -1);
            }
            break;
        case 1:
            if (func_ov024_021fd5e8(arg0) != 0) {
                var_r4 = 2;
            }
            break;
        case 2:
            func_ov024_021fdd94(arg0);
            break;
        case 3:
            func_ov024_021fe308(arg0);
            break;
        case 5:
            if (func_ov024_021fe978(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                var_r4                        = 2;
                func_0208dc80(&data_02107740, 0x27, 0);
            }
            break;
        case 4:
            M2C_FIELD(&data_020ff87c, s32 *, 0x5CC) = 0;
            temp_r2                                 = M2C_FIELD(arg0, u16 *, 0x2AE);
            if (temp_r2 == -1U) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = 5U;
            } else {
                M2C_FIELD(arg0, u16 *, 0x2AC) = temp_r2;
            }
            func_02026c9c(arg0 + 0xC);
            break;
    }
    func_ov024_02203338(arg0, -1);
    if (func_ov024_02202518(arg0) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 2);
        } else {
            func_020989bc(&data_0211018c, 3);
        }
        M2C_FIELD(arg0, s16 *, 0x524) = -1;
        var_r4                        = 1;
    }
    return var_r4;
}
