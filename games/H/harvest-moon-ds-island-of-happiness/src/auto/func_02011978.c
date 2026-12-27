#include "m2c.h"

M2C_UNK func_0201d2dc();  /* extern */
M2C_UNK func_0201d894();                     /* extern */
M2C_UNK func_0201da50();                         /* extern */
s32 func_0201dabc();                                /* extern */

void func_02011978(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_0201d2dc(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_0201dabc();
    func_0201d894(1);
    func_0201da50(temp_r4);
}
