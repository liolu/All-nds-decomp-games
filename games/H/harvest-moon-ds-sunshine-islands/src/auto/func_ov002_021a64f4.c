#include "m2c.h"

s32 func_02090a8c(); /* extern */
s32 func_02090ab4(); /* extern */
s32 func_02090e78();                         /* extern */
extern M2C_UNK data_ov002_021d411c;

s32 func_ov002_021a64f4(M2C_UNK arg0) {
    s32 sp14;
    s32 sp10;
    s32 spC;

    sp14 = -1;
    sp10 = -1;
    spC  = -1;
    if (func_02090ab4(arg0, &data_ov002_021d411c, 2, &sp14, &sp10, &spC, 1) != 0) {
        return 1;
    }
    if (func_02090e78(arg0) != 3) {
        return 0;
    }
    sp10 = -1;
    return func_02090a8c(arg0, 4, &sp10, &spC, 1);
}
