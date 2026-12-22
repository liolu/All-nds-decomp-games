/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201fb24();                            /* extern */
M2C_UNK func_0201fbb0();                            /* extern */
M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_0202205c();            /* extern */
M2C_UNK func_020226fc();                     /* extern */
M2C_UNK func_02022744();                     /* extern */
s32 func_0202278c();                         /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_020237a0();                            /* extern */
M2C_UNK func_020239b4(); /* extern */
M2C_UNK func_020248d8(); /* extern */
M2C_UNK func_0202491c();                     /* extern */
M2C_UNK func_02024920();                     /* extern */
M2C_UNK func_020249b4();                            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02025844();                            /* extern */
M2C_UNK func_02025848();                     /* extern */
extern s32 data_020ca258;
extern s32 data_020fc634;

s32 func_02016798(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r7;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x1E9);
            func_02020b20(2);
            func_0202205c(0x1E6, 2);
            func_0202491c(3);
            func_0202491c(4);
            func_02022744(5);
            func_020226fc(3);
        /* fallthrough */
        case 15:                                        /* switch 1 */
            if (func_0202278c(5) != 0) {
                func_02022950(2, 4);
            }
        /* fallthrough */
        case 14:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        if (func_0202278c(3) == 0) {
                            data_020ca258 = 1;
                        }
                        func_02024b28(0xB56F);
                    }
                    var_r0 = 0xA;
                block_22:
                    func_02024a38(var_r0);
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        if (func_0202278c(3) == 0) {
                            data_020ca258 = 1;
                        }
                        func_02024b28(0xB56F);
                    }
                    var_r0 = 9;
                    goto block_22;
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024920(0x8D);
                        var_r7 = 1;
                        do {
                            func_0201fb24();
                            func_020237a0();
                            func_020239b4(2, 4, var_r7 * 9, 0, 0);
                            func_0201fbb0();
                            func_02025844();
                            var_r7 += 1;
                        } while (var_r7 < 0x1B);
                        func_020249b4();
                        func_020226fc(5);
                        func_02022744(3);
                    }
                    break;
                case 5:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x17A75);
                        func_02025848(2);
                        func_020248d8(0x102, 0, 1, 0x64);
                        func_02024b28(0x1489C);
                    }
                    break;
            }
            return 0;
    }
}
