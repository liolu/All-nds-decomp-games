/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02039734(); /* extern */
M2C_UNK func_0203aacc(); /* extern */

void func_0203aa74(M2C_UNK arg0, M2C_UNK arg1, void *arg2) {
    M2C_UNK sp4;

    func_02039734(&sp4, 0, 0, (s16) M2C_FIELD(arg2, s32 *, 8), (s32) (s16) M2C_FIELD(arg2, s32 *, 0xC));
    func_0203aacc(arg0, &sp4, arg1, arg2);
}
