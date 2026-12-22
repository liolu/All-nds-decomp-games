/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02030f1c();                /* extern */
s32 func_02031844();                         /* extern */
M2C_UNK func_02035a48();                     /* extern */
s32 func_02035ac8();                         /* extern */
void *func_02080c6c();                              /* extern */

void func_020816a4(void) {
    void *temp_r5;

    temp_r5 = func_02080c6c();
    if (func_02035ac8(1) == 0) {
        func_02035a48(1);
    }
    M2C_FIELD(temp_r5, s32 *, 0x1C) = 0x66;
    if (func_02031844(1) != 0) {
        return;
    }
    func_02030f1c(1, M2C_FIELD(temp_r5, s32 *, 0x1C));
}
