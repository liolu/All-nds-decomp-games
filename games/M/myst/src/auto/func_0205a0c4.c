/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201fb24();                            /* extern */
M2C_UNK func_0201fbb0();                            /* extern */
M2C_UNK func_0201fc40();                            /* extern */
M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_0202205c();            /* extern */
M2C_UNK func_020237a0();                            /* extern */
M2C_UNK func_02023c60(); /* extern */
M2C_UNK func_0202491c();                     /* extern */
M2C_UNK func_02024920();                         /* extern */
M2C_UNK func_020249b4();                            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                     /* extern */
M2C_UNK func_02025844();                            /* extern */
M2C_UNK func_0202584c();                     /* extern */
extern s32 data_020fc634;
extern M2C_UNK data_020fca54;

s32 func_0205a0c4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;
    s32 var_r10;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0x7E4);
            func_02020b20(2);
            func_0202205c(0x784, 2);
            func_02020b20(3);
            func_0202205c(0x785, 3);
            func_0202491c(0x11B);
        /* fallthrough */
        case 15:
            if (M2C_FIELD(&data_020fca54, s8 *, 0xA) == 0) {
                func_02023c60(2, 0x39, 0, -1, -1, 0, 0);
                func_02023c60(3, 0xAA, 0, -1, -1, 0, 0);
            }
            return 0;
        case 14:
            func_020249b4();
            return 0;
        default:
            func_02024a38(data_020fc634);
            if ((M2C_FIELD(arg0, s16 *, 0x18) == 1) && (M2C_FIELD(arg0, s32 *, 0) == 6)) {
                if (M2C_FIELD(&data_020fca54, s8 *, 0xA) != 0) {
                    func_02024b28(0x9B);
                } else {
                    func_02024920(0x11B);
                    var_r10 = 1;
                    do {
                        func_0201fb24();
                        func_0201fc40();
                        func_020237a0();
                        temp_r0_2 = var_r10 * 0xB;
                        func_02023c60(2, 0x39, 0, 0x71 - temp_r0_2, -1, temp_r0_2, 0);
                        temp_r2 = var_r10 * 0xC;
                        func_02023c60(3, temp_r2 + 0xAA, 0, 0x7F - temp_r2, -1, 0, 0);
                        func_0201fbb0();
                        func_02025844();
                        func_0202584c(2);
                        var_r10 += 1;
                    } while (var_r10 < 0xA);
                    M2C_FIELD(&data_020fca54, s8 *, 0xA) = 1;
                }
            }
            return 0;
    }
}
