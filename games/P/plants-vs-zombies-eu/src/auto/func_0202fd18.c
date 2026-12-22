/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020079b4();  /* extern */
M2C_UNK func_02007f78();                     /* extern */
M2C_UNK func_02008114();                         /* extern */
s32 func_02008180();                                /* extern */

void func_0202fd18(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_020079b4(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
    temp_r4 = func_02008180();
    func_02007f78(1);
    func_02008114(temp_r4);
}
