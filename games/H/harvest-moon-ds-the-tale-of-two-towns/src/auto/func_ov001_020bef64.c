/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020befec();                      /* extern */
s32 func_ov001_020f7f30();                          /* extern */
extern M2C_UNK data_ov001_02171738;

s32 func_ov001_020bef64(void) {
    if (M2C_FIELD(&data_ov001_02171738, s32 *, 8) != 0) {
        func_ov001_020befec();
        M2C_FIELD(&data_ov001_02171738, s32 *, 8) = 0;
        return 1;
    }
    return func_ov001_020f7f30();
}
