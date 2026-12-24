/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ab4dc(); /* extern */
M2C_UNK func_020ab574(); /* extern */
s32 func_020b376c();                  /* extern */
s32 func_020b3784();                       /* extern */
s32 func_020b6290();                          /* extern */
s32 func_020b663c();                     /* extern */
s32 func_020b6678();                          /* extern */
s32 func_020b667c();                     /* extern */
M2C_UNK func_020b66b8();                    /* extern */
M2C_UNK func_020b66bc();                    /* extern */
s32 func_020b6724();                     /* extern */
u32 func_020b7710();                  /* extern */
u32 func_020b7774();                        /* extern */
M2C_UNK func_020c0ae8();   /* extern */
M2C_UNK func_020c0df0();                   /* extern */
s32 func_020c1b3c();            /* extern */
extern M2C_UNK data_021ebfe0;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec8b0;

s32 func_020b62b4(void *arg0, s32 arg1, u32 arg2) {
    s32 sp34[3];
    s32 sp28[3];
    u32 sp24;
    s32 sp20;
    s32 sp1C;
    u32 sp18;
    s32 sp14;
    s32 sp10;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_3;
    s32 var_r7;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_r4_2;
    u32 var_r4_4;

    sp10 = arg1;
    sp24 = func_020b7774(0, 0x50);
    func_020c0ae8(sp34, &data_021ebfe9, sp24);
    sp20    = func_020c1b3c(&data_021ebfe0, sp34);
    sp1C    = func_020b663c(arg0, 4);
    var_r7  = func_020b6678(arg0 + 0x1C + (0x14 * func_020b6724(arg0, sp1C)));
    sp18    = func_020b7774(2, 4);
    temp_r6 = func_020b6290(arg0 + 0x1C + (0x14 * func_020b6724(arg0, sp1C)));
    if ((arg2 != -1U) && (func_020b7774(0, 2) == 0)) {
        sp24 = arg2;
        func_020c0ae8(sp28, &data_021ebfe9, arg2);
        sp20 = func_020c1b3c(&data_021ebfe0, sp28);
    }
    if (func_020b667c(arg0, sp24) != 0) {
        return 0;
    }
    if (func_020b7774(0, 2) == 0) {
        sp14 = 1;
        if (sp10 != 0) {
            var_r4_2 = func_020b7774(0, 3);
            if (var_r4_2 == M2C_FIELD(arg0, u32 *, 0x3E4)) {
                var_r4_2 += 1;
                if (var_r4_2 > 2U) {
                    var_r4_2 = 0;
                }
            }
            M2C_FIELD(arg0, u32 *, 0x3E4) = var_r4_2;
            temp_r0                       = func_020b7710(&data_021ec8b0, sp24);
            switch (temp_r0) {                      /* switch 1 */
                case 0:                                 /* switch 1 */
                    var_r4_3 = var_r4_2 + 0x4D5;
                    break;
                case 1:                                 /* switch 1 */
                    var_r4_3 = var_r4_2 + 0x4E7;
                    break;
                case 2:                                 /* switch 1 */
                    var_r4_3 = var_r4_2 + 0x4E1;
                    break;
                case 3:                                 /* switch 1 */
                    var_r4_3 = var_r4_2 + 0x4C9;
                    break;
                case 4:                                 /* switch 1 */
                    var_r4_3 = var_r4_2 + 0x4DB;
                    break;
                case 5:                                 /* switch 1 */
                    var_r4_3 = var_r4_2 + 0x4F3;
                    break;
                case 6:                                 /* switch 1 */
                    var_r4_3 = var_r4_2 + 0x4F9;
                    break;
                case 7:                                 /* switch 1 */
                    var_r4_3 = var_r4_2 + 0x4CF;
                    break;
                case 8:                                 /* switch 1 */
                    var_r4_3 = var_r4_2 + 0x4ED;
                    break;
                default:                                /* switch 1 */
                    var_r4_3 = var_r4_2 + 0x4C3;
                    break;
            }
        } else if (sp24 == arg2) {
            var_r4_3 = func_020b7774(0, 5) + 0x41A;
        } else {
            var_r4_3 = func_020b7774(0, 5) + 0x424;
        }
        switch (temp_r6) {                          /* switch 2; irregular */
            case 0:                                     /* switch 2 */
                var_r7 = func_020b7774(3, 8) + 0x64;
                break;
            case 1:                                     /* switch 2 */
                var_r7 = func_020b7774(0x19, 0x7D) + 0x1F4;
                break;
            case 2:                                     /* switch 2 */
                var_r7 = func_020b7774(0x32, 0x1F4) + 0x3E8;
                break;
        }
    } else {
        sp14 = 0;
        if (sp10 != 0) {
            var_r4_4 = func_020b7774(sp14, 3);
            if (var_r4_4 == M2C_FIELD(arg0, u32 *, 0x3E4)) {
                var_r4_4 += 1;
                if (var_r4_4 > 2U) {
                    var_r4_4 = 0;
                }
            }
            M2C_FIELD(arg0, u32 *, 0x3E4) = var_r4_4;
            temp_r0_2                     = func_020b7710(&data_021ec8b0, sp24);
            switch (temp_r0_2) {                    /* switch 3 */
                case 0:                                 /* switch 3 */
                    var_r4_3 = var_r4_4 + 0x4D2;
                    break;
                case 1:                                 /* switch 3 */
                    var_r4_3 = var_r4_4 + 0x4E4;
                    break;
                case 2:                                 /* switch 3 */
                    var_r4_3 = var_r4_4 + 0x4DE;
                    break;
                case 3:                                 /* switch 3 */
                    var_r4_3 = var_r4_4 + 0x4C6;
                    break;
                case 4:                                 /* switch 3 */
                    var_r4_3 = var_r4_4 + 0x4D8;
                    break;
                case 5:                                 /* switch 3 */
                    var_r4_3 = var_r4_4 + 0x4F0;
                    break;
                case 6:                                 /* switch 3 */
                    var_r4_3 = var_r4_4 + 0x4F6;
                    break;
                case 7:                                 /* switch 3 */
                    var_r4_3 = var_r4_4 + 0x4CC;
                    break;
                case 8:                                 /* switch 3 */
                    var_r4_3 = var_r4_4 + 0x4EA;
                    break;
                default:                                /* switch 3 */
                    var_r4_3 = var_r4_4 + 0x4C0;
                    break;
            }
        } else if (sp24 == arg2) {
            var_r4_3 = func_020b7774(sp14, 5) + 0x41F;
        } else {
            var_r4_3 = func_020b7774(sp14, 5) + 0x429;
        }
        switch (temp_r6) {                          /* switch 4; irregular */
            case 0:                                     /* switch 4 */
                var_r7 = 8 - func_020b7774(3, 8);
                break;
            case 1:                                     /* switch 4 */
                var_r7 = 0x96 - func_020b7774(0x19, 0x7D);
                break;
            case 2:                                     /* switch 4 */
                var_r7 = 0x258 - func_020b7774(0x32, 0x1F4);
                break;
        }
        if (var_r7 <= 0) {
            var_r7 = 1;
        }
    }
    if (sp10 != 0) {
        func_020ab574(&data_021ebfe3, sp24 + 0x38A, 0x55A, var_r4_3, sp1C, sp20, sp14, sp18);
        var_r4 = 0;
    } else {
        var_r4 = func_020ab4dc(&data_021ebfe3, var_r4_3, sp1C, sp20, sp14, sp18);
    }
    func_020b66b8(func_020b376c(&data_021ebff0, func_020b3784(&data_021ebff0) - 1), (u16) var_r7);
    func_020b66bc(func_020b376c(&data_021ebff0, func_020b3784(&data_021ebff0) - 1), sp24);
    func_020c0df0(&data_021ebfe9);
    return var_r4;
}
