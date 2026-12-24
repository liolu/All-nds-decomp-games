/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8470();         /* extern */
M2C_UNK func_01ff85d4();                /* extern */

void func_020c9618(s32 arg0, void *arg1, void *arg2) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    (*(s32 *) sp10)           = M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(sp10, s32 *, 4) = M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(sp10, s32 *, 8) = M2C_FIELD(arg2, s32 *, 8);
    func_01ff85d4(sp10, sp10);
    (*(s32 *) sp0) = 0x2000;
    func_01ff8470(sp4, sp10, sp0);
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) + (*(s32 *) sp4));
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(sp4, s32 *, 4));
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(sp4, s32 *, 8));
}
