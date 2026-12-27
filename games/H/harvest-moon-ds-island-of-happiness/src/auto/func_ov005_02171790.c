#include "m2c.h"

M2C_UNK func_020455a4();                            /* extern */
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_02171790(s32 arg0) {
    M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) = 0x23;
    func_020455a4();
    return arg0;
}
