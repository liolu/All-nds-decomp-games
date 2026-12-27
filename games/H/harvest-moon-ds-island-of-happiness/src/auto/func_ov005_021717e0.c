#include "m2c.h"

M2C_UNK func_ov005_0217202c();                      /* extern */
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_021717e0(void) {
    M2C_FIELD(&data_ov005_02186178, s32 *, 0x1C) = (s32) (M2C_FIELD(&data_ov005_02186178, s32 *, 0x1C) + 1);
    func_ov005_0217202c();
    return 1;
}
