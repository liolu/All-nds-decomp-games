/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bde7c();  /* extern */
s32 func_020be328();                                /* extern */
M2C_UNK func_020be368();                         /* extern */
M2C_UNK func_020be3f8();                     /* extern */

void func_020e4f60(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_020bde7c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_020be328();
    func_020be3f8(1);
    func_020be368(temp_r4);
}
