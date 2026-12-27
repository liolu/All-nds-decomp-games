/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020d5320();                          /* extern */
extern M2C_UNK data_02050290;

void func_ov001_020da158(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_020d5320();
    if (temp_r0 != -1) {
        *((M2C_UNK *) ((s8 *) &data_02050290 + (temp_r0 * 0x48))) = 1;
    }
}
