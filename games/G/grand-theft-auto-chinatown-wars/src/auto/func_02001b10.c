/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8160();                            /* extern */

void func_02001b10(void *arg0, void *arg1) {
    func_01ff8160();
    M2C_FIELD(arg0, s16 *, 0)    = (s16) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s16 *, 8)    = (s16) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) M2C_FIELD(arg1, s32 *, 8);
}
