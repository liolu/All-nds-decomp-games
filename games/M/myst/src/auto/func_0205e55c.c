/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201fb24();                            /* extern */
M2C_UNK func_0201fbb0();                            /* extern */
M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_0202205c();            /* extern */
M2C_UNK func_020226fc();                     /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_020237a0();                            /* extern */
M2C_UNK func_02023c60(); /* extern */
M2C_UNK func_020248d4();                            /* extern */
M2C_UNK func_020248d8(); /* extern */
M2C_UNK func_0202491c();                     /* extern */
M2C_UNK func_02024920();                     /* extern */
M2C_UNK func_020249b4();                            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_0202583c();                            /* extern */
M2C_UNK func_02025840();                            /* extern */
M2C_UNK func_02025844();                            /* extern */
M2C_UNK func_02025848();                     /* extern */
extern s32 data_020fc634;

s32 func_0205e55c(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x7FC);
            func_02020b20(2);
            func_02020c4c(0x884, 2);
            func_02020b20(3);
            func_0202205c(0x7FA, 3);
            func_0202491c(4);
            func_0202491c(5);
            func_0202491c(6);
            func_020248d8(0xCE, 0, 1, 0xFA);
            return 0;
        case 14:                                        /* switch 1 */
            return 0;
        case 15:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0xB549);
                    }
                    var_r0 = 0xA;
                block_14:
                    func_02024a38(var_r0);
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0xB549);
                    }
                    var_r0 = 9;
                    goto block_14;
                case 5:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 2) {
                        func_02024920(0x77);
                        func_0201fb24();
                        func_020237a0();
                        func_02022950(2, 5);
                        func_020248d4();
                        func_0201fbb0();
                        func_02025844();
                        func_020249b4();
                        func_020226fc(5);
                        func_02024920(0x78);
                        func_020249b4();
                        func_0202583c();
                        func_02024920(0xD1);
                        var_r5 = 1;
                        do {
                            func_0201fb24();
                            func_020237a0();
                            temp_r2 = 0xBA - (var_r5 * 6);
                            func_02023c60(3, 0, temp_r2, -1, var_r5 * 0xC, 0, temp_r2);
                            func_0201fbb0();
                            func_02025844();
                            var_r5 += 1;
                        } while (var_r5 < 0xF);
                        func_020249b4();
                        func_02025840();
                        func_02025848(9);
                        func_02024b28(0xC44E);
                    }
                    break;
            }
            return 0;
    }
}
