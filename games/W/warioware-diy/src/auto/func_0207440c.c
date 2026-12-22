#include "m2c.h"

s32 *func_0204f808();                            /* extern */
M2C_UNK func_0204f97c();                /* extern */
M2C_UNK func_020743d8();                 /* extern */

void func_0207440c(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = *func_0204f808(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 2, temp_r4, M2C_FIELD(arg0, s32 *, 0x494));
    func_0204f97c(M2C_FIELD(arg0, s32 *, 4), arg1);
    func_020743d8(arg0, temp_r4);
}
