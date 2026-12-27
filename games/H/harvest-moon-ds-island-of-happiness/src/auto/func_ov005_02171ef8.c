#include "m2c.h"

M2C_UNK func_ov005_0217e608();                      /* extern */
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_02171ef8(void) {
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 4) == 0) {
        return 0;
    }
    M2C_FIELD(&data_ov005_02186178, u8 *, 4) = 0U;
    func_ov005_0217e608();
    return 1;
}
