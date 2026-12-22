/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d288(); /* extern */
s32 func_02063f54();                                /* extern */
s32 func_0206c044();                                /* extern */
void *func_020bf2a8();                              /* extern */

void func_020bf948(s32 arg0) {
    void *temp_r4;

    temp_r4 = func_020bf2a8();
    if ((arg0 < 0x15C) && (arg0 > 0)) {
        func_0201d288(M2C_FIELD(temp_r4, s32 *, 0x30), -1, 1, 2, func_0206c044(), arg0);
        return;
    }
    func_0201d288(M2C_FIELD(temp_r4, s32 *, 0x30), -1, 1, 2, func_02063f54(), 0xE);
}
