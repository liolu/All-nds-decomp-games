/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffee94();                      /* extern */

void func_01ffecf0(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x5B) == 1) {
        func_01ffee94(arg1);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0x164);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x168);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 0x16C);
}
