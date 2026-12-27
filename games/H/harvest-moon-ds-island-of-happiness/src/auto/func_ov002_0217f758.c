#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
s32 func_02068b20();                             /* extern */
s32 func_ov002_02181654();                          /* extern */
M2C_UNK func_ov002_02182bd4(); /* extern */
M2C_UNK func_ov002_02182ce4();              /* extern */
M2C_UNK func_ov002_02182e8c();                   /* extern */
M2C_UNK func_ov002_02183a0c();          /* extern */
M2C_UNK func_ov002_02183acc();          /* extern */
s32 func_ov002_02184220();                          /* extern */
s32 func_ov002_02184238();                   /* extern */
s32 func_ov002_02184250();                   /* extern */
s32 func_ov002_021842d4();                   /* extern */
M2C_UNK func_ov002_02197818();                   /* extern */

void func_ov002_0217f758(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;

    if (func_ov002_02184220() == 0) {
        return;
    }
    temp_r0 = func_ov002_02184238(arg0);
    if (temp_r0 == 0) {
        return;
    }
    temp_r5 = func_ov002_021842d4(arg0);
    if (func_02068b20(temp_r0) == 0) {
        func_ov002_02182ce4(temp_r5, 0x5E1);
        return;
    }
    func_ov002_02182e8c(temp_r5);
    temp_r0_2 = func_ov002_02181654();
    if (temp_r0_2 == 0) {
        func_ov002_02182ce4(temp_r5, 0x5DC);
        return;
    }
    func_02057084(0x6D, 2);
    temp_r0_3 = func_ov002_02184250(arg0);
    switch (temp_r0_3) {                            /* irregular */
        case 0:
            func_ov002_02183a0c(temp_r0_2, arg0);
            break;
        case 1:
            func_ov002_02183acc(temp_r0_2, arg0);
            break;
    }
    func_ov002_02182bd4(temp_r5, 0, 1);
    func_ov002_02197818(temp_r5);
}
