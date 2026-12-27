/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_0210c42c();                     /* extern */
extern M2C_UNK data_ov001_02178abc;

void func_ov001_020de418(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_ov001_0210c42c(0x336);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 0x26) = (u8) M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_ov001_02178abc + (arg0 * 4))), u8 *, 0x24);
    }
}
