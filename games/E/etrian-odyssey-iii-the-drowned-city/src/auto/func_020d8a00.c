/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
s32 func_0201d960();       /* extern */
void *func_020d89e8();                              /* extern */

void func_020d8a00(void) {
    void *temp_r0;

    temp_r0 = func_020d89e8();
    func_020060d8(temp_r0, 0, 0x38);
    M2C_FIELD(temp_r0, s32 *, 0x34) = func_0201d960(4, 1, 1);
}
