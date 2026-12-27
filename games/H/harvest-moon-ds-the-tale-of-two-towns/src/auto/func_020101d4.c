/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_02033508();                         /* extern */
s32 func_ov003_0228c938();                          /* extern */
extern M2C_UNK data_0205aa64;

s32 func_020101d4(void) {
    M2C_FIELD(&data_0205aa64, s32 *, 0) = 1;
    if (func_ov003_0228c938() == 0) {
        return 0;
    }
    func_02033508(M2C_FIELD(&data_0205aa64, s32 *, 0x18));
    func_0200a438(M2C_FIELD(&data_0205aa64, s32 *, 4));
    M2C_FIELD(&data_0205aa64, s32 *, 0x14) = 0;
    return 1;
}
