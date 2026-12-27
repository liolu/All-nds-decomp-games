/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02294bc0();                          /* extern */
s32 func_ov003_022982a8();                          /* extern */
s32 func_ov003_022983bc();                   /* extern */
M2C_UNK func_ov003_022a44bc(); /* extern */
extern void *data_ov003_022b1c70;

s32 func_ov003_022a3be0(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK (*temp_r3)(s32, M2C_UNK, s32);

    if (func_ov003_02294bc0() != 0) {
        return 0;
    }
    if (func_ov003_022983bc(arg0) == 0) {
        return 0;
    }
    if (arg2 > 0x5B6) {
        return 0;
    }
    func_ov003_022a44bc(func_ov003_022982a8(), arg0, arg1, arg2, 1);
    temp_r3 = M2C_FIELD(data_ov003_022b1c70, M2C_UNK(**)(s32, M2C_UNK, s32), 0x700);
    if (temp_r3 != NULL) {
        temp_r3(arg2, arg0, M2C_FIELD(data_ov003_022b1c70, s32 *, 0x710));
    }
    return 1;
}
