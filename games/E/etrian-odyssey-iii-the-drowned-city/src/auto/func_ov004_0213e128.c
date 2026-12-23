/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov004_0213de38();                        /* extern */

void func_ov004_0213e128(s32 arg0, u8 arg1) {
    void *temp_r0;

    temp_r0 = func_ov004_0213de38();
    if (temp_r0 == NULL) {
        return;
    }
    if (arg0 == 1) {
        M2C_FIELD(temp_r0, u8 *, 0xC1) = (u8) (M2C_FIELD(temp_r0, u8 *, 0xC1) | arg1);
        return;
    }
    M2C_FIELD(temp_r0, u8 *, 0xC1) = (u8) (M2C_FIELD(temp_r0, u8 *, 0xC1) & (u8) ~arg1);
}
