/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02171638;

s32 func_ov001_020a6bc8(s32 arg0) {
    if ((M2C_FIELD(&data_ov001_02171638, s32 **, 8) != NULL) && (arg0 >= 0) &&
        (arg0 < (s32) *M2C_FIELD(&data_ov001_02171638, s32 **, 8))) {
        return M2C_FIELD(((arg0 * 0xC) + (s32) M2C_FIELD(&data_ov001_02171638, s32 **, 8)), s32 *, 4);
    }
    return -1;
}
