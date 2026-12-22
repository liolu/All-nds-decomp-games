/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ea20();                     /* extern */
M2C_UNK func_0204c52c();    /* extern */
extern M2C_UNK data_021cc99c;

s32 func_0204c4ec(M2C_UNK arg0, s32 arg1) {
    u8 sp0;

    if (arg1 != 0) {
        sp0 = 1;
        func_0204c52c(arg0, &sp0, &data_021cc99c);
        func_0200ea20(arg1, sp0);
    }
    return 1;
}
