#include "m2c.h"

M2C_UNK func_020455a4();                            /* extern */
M2C_UNK func_020455d0();                         /* extern */
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_021717b4(s32 arg0) {
    M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) = 0x23;
    func_020455a4();
    func_020455d0(arg0);
    return arg0;
}
