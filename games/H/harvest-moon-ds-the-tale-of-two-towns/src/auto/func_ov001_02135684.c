/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02134c34();               /* extern */
extern M2C_UNK data_ov001_0224ba20;

s32 func_ov001_02135684(void) {
    if (M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x24) != 2) {
        return 0;
    }
    M2C_FIELD(&data_ov001_0224ba20, s16 *, 2) = 0;
    func_ov001_02134c34(3);
    return 1;
}
