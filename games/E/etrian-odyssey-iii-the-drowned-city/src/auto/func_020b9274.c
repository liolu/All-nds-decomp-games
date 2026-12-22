/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
s32 func_0201d960();       /* extern */
void *func_020b946c();                              /* extern */

void func_020b9274(void) {
    void *temp_r0;

    temp_r0 = func_020b946c();
    func_020060d8(temp_r0, 0, 0x17C);
    M2C_FIELD(temp_r0, s32 *, 0x178) = func_0201d960(4, 1, 1);
}
