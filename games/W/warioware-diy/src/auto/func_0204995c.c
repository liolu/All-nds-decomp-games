/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02034f04();      /* extern */
M2C_UNK func_0204c6d4();    /* extern */
extern M2C_UNK data_021cc990;
extern M2C_UNK data_021cc99c;

s32 func_0204995c(M2C_UNK arg0) {
    u8 sp0;

    sp0 = 0;
    func_0204c6d4(arg0, &sp0, &data_021cc99c);
    if (sp0 == 0xFF) {
        return 1;
    }
    func_02034f04(&data_021cc990, sp0, 0);
    return 0;
}
