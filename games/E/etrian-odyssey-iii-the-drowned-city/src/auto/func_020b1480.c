/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02030f1c();                /* extern */
s32 func_02031844();                         /* extern */
extern void *data_02135e40;

void func_020b1480(void) {
    void *temp_r5;

    temp_r5                         = data_02135e40;
    M2C_FIELD(temp_r5, s32 *, 0x18) = 0x17;
    if (func_02031844(0) != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x18) = -1;
        return;
    }
    func_02030f1c(0, M2C_FIELD(temp_r5, s32 *, 0x18));
}
