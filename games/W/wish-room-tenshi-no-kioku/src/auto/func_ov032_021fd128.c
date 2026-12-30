#include "m2c.h"

M2C_UNK func_0202657c();             /* extern */
M2C_UNK func_020265b8();             /* extern */
M2C_UNK func_02026674();                         /* extern */
M2C_UNK func_02026d00();             /* extern */
M2C_UNK func_02026f48();                 /* extern */
s32 func_02026f94();                          /* extern */
M2C_UNK func_02027138();             /* extern */
s32 func_0202786c();                 /* extern */
M2C_UNK func_0204d900();          /* extern */
M2C_UNK func_0205a62c();                   /* extern */
M2C_UNK func_0205af0c(); /* extern */
M2C_UNK func_02064fcc();    /* extern */
M2C_UNK func_02065134();                            /* extern */
s32 func_020819a0();              /* extern */
M2C_UNK func_0208dd4c(); /* extern */
s32 func_02097358();                       /* extern */
M2C_UNK func_020989c4();          /* extern */
s32 func_ov032_021fcc6c();                    /* extern */
s32 func_ov032_021fd4f8();                    /* extern */
s32 func_ov032_021fd7e8();                    /* extern */
s32 func_ov032_021fe42c();                    /* extern */
s32 func_ov032_021fe4e8();                    /* extern */
extern M2C_UNK data_020fe4b4;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;
extern M2C_UNK data_02104738;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_0211020c;

s32 func_ov032_021fd128(void *arg0) {
    s16 temp_r1;
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02065134();
    func_02026674(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x468) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 0);
        }
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x468)           = 0;
        M2C_FIELD(&data_020ffd7c, s32 *, 0x5CC) = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(&data_020fe4b4);
        func_0205af0c(&data_020fe4b4, 0, 0);
        func_0205af0c(&data_020fe4b4, 1, 0);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AE);
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            if (func_ov032_021fcc6c(arg0) != 0) {
                func_0202657c(arg0 + 0xC, -1);
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
            }
            break;
        case 1:                                         /* switch 1 */
            if (func_ov032_021fd4f8(arg0) != 0) {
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
            func_02064fcc(arg0, 1, 0xE);
            M2C_FIELD(arg0, u16 *, 0x2AE) = 4U;
            break;
        case 4:                                         /* switch 1 */
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x452);
            switch (temp_r1) {                          /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_0202657c(arg0 + 0xC, -1);
                    M2C_FIELD(arg0, s16 *, 0x452) = (s16) (M2C_FIELD(arg0, s16 *, 0x452) + 1);
                    break;
                case 30:                                    /* switch 2 */
                    func_02064fcc(arg0, 1, 2);
                    M2C_FIELD(arg0, s16 *, 0x452) = 0;
                    M2C_FIELD(arg0, u16 *, 0x2AE) = 1U;
                    break;
                default:                                    /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x452) = (s16) (temp_r1 + 1);
                    break;
            }
            break;
        case 5:                                         /* switch 1 */
            if (func_ov032_021fd7e8(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
                var_r4                        = 2;
                func_0208dd4c(&data_021077c0, 0x10, 0);
            }
            break;
    }
    if (func_0202786c(arg0 + 0xC, 5) != 0) {
        func_02026d00(arg0 + 0xC, 0x3C);
        func_020265b8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) != 0) && (func_020819a0(&data_0210bc88, 0) != 0)) {
        func_0208dd4c(&data_021077c0, 0x10, 0);
        if (func_02026f94(arg0 + 0xC) != 0) {
            func_02026f48(arg0 + 0xC, M2C_FIELD(arg0, s16 *, 0x43C));
        }
        var_r4 = 2;
    }
    if (func_ov032_021fe42c(arg0) != 0) {
        func_02027138(arg0 + 0xC, 0);
    }
    func_02027138(arg0 + 0xC, 1);
    if (func_ov032_021fe4e8(arg0) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 2);
        }
        var_r4 = 1;
    }
    return var_r4;
}
