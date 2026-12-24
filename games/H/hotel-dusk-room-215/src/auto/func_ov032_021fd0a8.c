#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02026c20();             /* extern */
M2C_UNK func_02026e68();                 /* extern */
s32 func_02026eb4();                          /* extern */
M2C_UNK func_02027058();             /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_0204d480();          /* extern */
M2C_UNK func_0205a1ac();                   /* extern */
M2C_UNK func_0205aa8c(); /* extern */
M2C_UNK func_02064b18();    /* extern */
M2C_UNK func_02064c80();                            /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_0208dc80(); /* extern */
s32 func_02097350();                       /* extern */
M2C_UNK func_020989bc();          /* extern */
s32 func_ov032_021fcbec();                    /* extern */
s32 func_ov032_021fd478();                    /* extern */
s32 func_ov032_021fd768();                    /* extern */
s32 func_ov032_021fe3ac();                    /* extern */
s32 func_ov032_021fe468();                    /* extern */
extern M2C_UNK data_020fdfb4;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_0211018c;

s32 func_ov032_021fd0a8(void *arg0) {
    s16 temp_r1;
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02064c80();
    func_02026594(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x468) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 0);
        }
        M2C_FIELD(&data_020ff97c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ff97c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x468)           = 0;
        M2C_FIELD(&data_020ff87c, s32 *, 0x5CC) = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(&data_020fdfb4);
        func_0205aa8c(&data_020fdfb4, 0, 0);
        func_0205aa8c(&data_020fdfb4, 1, 0);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AE);
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            if (func_ov032_021fcbec(arg0) != 0) {
                func_0202649c(arg0 + 0xC, -1);
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
            }
            break;
        case 1:                                         /* switch 1 */
            if (func_ov032_021fd478(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = 5U;
            }
            break;
        case 2:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x452) = (s16) (M2C_FIELD(arg0, s16 *, 0x452) - 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x452) <= 0) {
                M2C_FIELD(arg0, s16 *, 0x452) = 0;
                M2C_FIELD(arg0, s16 *, 0x466) = 1;
                M2C_FIELD(arg0, u16 *, 0x2AE) = 3U;
            }
            break;
        case 3:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x466) = 2;
            func_02064b18(arg0, 1, 0xE);
            M2C_FIELD(arg0, u16 *, 0x2AE) = 4U;
            break;
        case 4:                                         /* switch 1 */
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x452);
            switch (temp_r1) {                          /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_0202649c(arg0 + 0xC, -1);
                    M2C_FIELD(arg0, s16 *, 0x452) = (s16) (M2C_FIELD(arg0, s16 *, 0x452) + 1);
                    break;
                case 30:                                    /* switch 2 */
                    func_02064b18(arg0, 1, 2);
                    M2C_FIELD(arg0, s16 *, 0x452) = 0;
                    M2C_FIELD(arg0, u16 *, 0x2AE) = 1U;
                    break;
                default:                                    /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x452) = (s16) (temp_r1 + 1);
                    break;
            }
            break;
        case 5:                                         /* switch 1 */
            if (func_ov032_021fd768(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
                var_r4                        = 2;
                func_0208dc80(&data_02107740, 0x10, 0);
            }
            break;
    }
    if (func_0202778c(arg0 + 0xC, 5) != 0) {
        func_02026c20(arg0 + 0xC, 0x3C);
        func_020264d8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) != 0) && (func_02081550(&data_0210bc08, 0) != 0)) {
        func_0208dc80(&data_02107740, 0x10, 0);
        if (func_02026eb4(arg0 + 0xC) != 0) {
            func_02026e68(arg0 + 0xC, M2C_FIELD(arg0, s16 *, 0x43C));
        }
        var_r4 = 2;
    }
    if (func_ov032_021fe3ac(arg0) != 0) {
        func_02027058(arg0 + 0xC, 0);
    }
    func_02027058(arg0 + 0xC, 1);
    if (func_ov032_021fe468(arg0) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 2);
        }
        var_r4 = 1;
    }
    return var_r4;
}
