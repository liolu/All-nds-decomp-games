/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02016870();   /* extern */
M2C_UNK func_02054e90(); /* extern */
M2C_UNK func_02054fcc();        /* extern */

void func_02052e40(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 temp_r4;

    if (M2C_FIELD(arg1, s32 *, 4) == 0) {
        return;
    }
    if (arg2 >= 0x9B) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, s16 *, 0x20);
    func_02054fcc(arg1, arg2, 0);
    func_02054e90(arg1, arg2, 0, -1, M2C_FIELD(arg1, s32 *, 4), 0x40, 0x40, arg3);
    M2C_FIELD(arg0, s16 *, 0x1C) = 0xF;
    M2C_FIELD(arg0, s16 *, 0x20) = (s16) M2C_FIELD(arg1, s8 *, 1);
    func_02016870(arg0, 0, (arg4 * 8) + 0x10, arg3);
    M2C_FIELD(arg0, s16 *, 0x20) = temp_r4;
}
