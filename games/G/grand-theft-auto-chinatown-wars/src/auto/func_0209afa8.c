/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018438();             /* extern */
M2C_UNK func_0201a038();       /* extern */
extern M2C_UNK data_02161bd8;
extern M2C_UNK data_02178100;

void func_0209afa8(void) {
    s32 sp0[8];

    func_02018438(sp0, 7);
    (*(s32 **) sp0)          = &data_02161bd8;
    M2C_FIELD(sp0, s16 *, 8) = 0x20;
    func_0201a038(&data_02178100, sp0);
}
