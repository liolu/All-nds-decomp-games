/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a860();  /* extern */
M2C_UNK func_0202ae04();                     /* extern */
M2C_UNK func_0202afa0();                         /* extern */
s32 func_0202b00c();                                /* extern */

void func_0202f820(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_0202a860(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
    temp_r4 = func_0202b00c();
    func_0202ae04(1);
    func_0202afa0(temp_r4);
}
