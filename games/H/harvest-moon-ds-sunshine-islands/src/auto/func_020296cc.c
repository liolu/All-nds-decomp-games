#include "m2c.h"

void *func_02029168();                       /* extern */
M2C_UNK func_02029e90(); /* extern */
M2C_UNK func_02029ec0();             /* extern */
M2C_UNK func_0202c9e8(); /* extern */
M2C_UNK func_0202ce30(); /* extern */
M2C_UNK func_0202e00c(); /* extern */
M2C_UNK func_0202e22c(); /* extern */

void *func_020296cc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    void *temp_r4;
    void *temp_r7;

    temp_r4 = func_02029168(0x94);
    if (arg7 != 0) {
        func_0202e00c(temp_r4 + 0x20, temp_r4 + 0x1C, arg0, temp_r4 + 0x44, arg4, temp_r4 + 0x18, temp_r4 + 0x92);
        func_0202e22c(temp_r4 + 0x60, arg1, temp_r4 + 0x74, arg5);
    } else {
        func_0202c9e8(temp_r4 + 0x20, temp_r4 + 0x1C, arg0, temp_r4 + 0x44, arg4, temp_r4 + 0x18, temp_r4 + 0x92, 0);
        func_0202ce30(temp_r4 + 0x60, arg1, temp_r4 + 0x74, arg5);
    }
    temp_r7 = M2C_FIELD(temp_r4, void **, 0x1C);
    func_02029e90(temp_r4 + 0x84, arg2, arg3, (s16) (M2C_FIELD(temp_r7, u16 *, 2) * 8),
                  (s32) (s16) (M2C_FIELD(temp_r7, u16 *, 0) * 8), 0, 0, 0x1F);
    func_02029ec0(temp_r4, 0);
    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) (arg6 & ~0x100);
    return temp_r4;
}
