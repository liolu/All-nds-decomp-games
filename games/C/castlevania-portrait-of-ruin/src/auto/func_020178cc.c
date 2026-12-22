/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov003_02292bd8();                          /* extern */
s32 func_ov003_02294300();                          /* extern */
extern M2C_UNK data_02135d64;

s32 func_020178cc(void) {
    if (func_ov003_02294300() == 0) {
        M2C_FIELD(&data_02135d64, s32 *, 0xADC) = 0;
        return 0;
    }
    func_ov003_02294300();
    if (func_ov003_02292bd8() == 0) {
        M2C_FIELD(&data_02135d64, s32 *, 0xADC) = 1;
    }
    return M2C_FIELD(&data_02135d64, s32 *, 0xADC);
}
