/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bde7c();  /* extern */
s32 func_020be328();                                /* extern */
M2C_UNK func_020be368();                         /* extern */
M2C_UNK func_020be3f8();                     /* extern */
M2C_UNK func_020bfb58();                      /* extern */
M2C_UNK func_020bfb70();                      /* extern */
M2C_UNK func_020e507c();                      /* extern */

void func_020e50b0(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_020bde7c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_020bfb70(arg0 + 8);
        func_020bfb58(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_020be328();
        func_020be3f8(1);
        func_020be368(temp_r5);
    }
    func_020e507c(arg0);
}
