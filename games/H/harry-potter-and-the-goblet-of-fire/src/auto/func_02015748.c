/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200b530();          /* extern */
s32 func_0200b7fc();                                /* extern */
M2C_UNK func_0200b82c();                         /* extern */
M2C_UNK func_0200b878();                         /* extern */

void func_02015748(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_0200b530(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        temp_r4 = func_0200b7fc();
        func_0200b878(1);
        func_0200b82c(temp_r4);
    }
}
