/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
M2C_UNK func_020d9ad8();                     /* extern */
M2C_UNK func_ov002_0213e5a4();               /* extern */
void *func_ov002_02140d4c();                        /* extern */
M2C_UNK func_ov002_02141970();                      /* extern */

void func_ov002_02141724(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = func_ov002_02140d4c();
    func_02035f40(func_0201b55c(), M2C_FIELD(temp_r4, s32 *, 0x3B4));
    M2C_FIELD(temp_r4, s32 *, 0x3B4) = 0;
    func_ov002_0213e5a4(arg0);
    func_ov002_02141970();
    func_020d9ad8(arg0);
}
