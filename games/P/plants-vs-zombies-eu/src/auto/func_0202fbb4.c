/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020079b4();  /* extern */
M2C_UNK func_02007f78();                     /* extern */
M2C_UNK func_02008114();                         /* extern */
s32 func_02008180();                                /* extern */
M2C_UNK func_0200d864();                      /* extern */
M2C_UNK func_0200d87c();                      /* extern */
M2C_UNK func_0202fc28();                      /* extern */

void func_0202fbb4(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) != 0) {
        func_020079b4(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        func_0200d864(arg0 + 8);
        func_0200d87c(arg0 + 0x18);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
        temp_r5                      = func_02008180();
        func_02007f78(1);
        func_02008114(temp_r5);
    }
    func_0202fc28(arg0);
}
