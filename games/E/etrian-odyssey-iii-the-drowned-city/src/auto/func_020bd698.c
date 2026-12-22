/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02030f1c();                /* extern */
s32 func_02031844();                         /* extern */
void *func_020bd688();                              /* extern */

void func_020bd698(void) {
    void *temp_r0;

    temp_r0                         = func_020bd688();
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0x6A;
    if (func_02031844(4) != 0) {
        return;
    }
    func_02030f1c(4, M2C_FIELD(temp_r0, s32 *, 0x20));
}
