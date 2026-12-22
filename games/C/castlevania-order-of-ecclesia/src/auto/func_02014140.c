#include "m2c.h"

M2C_UNK func_020145c4();                /* extern */
s32 func_ov039_022ba420();                       /* extern */
extern M2C_UNK data_020ff0a0;

s32 func_02014140(void) {
    s32 var_r4;

    var_r4 = func_ov039_022ba420(M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), s32 *, 0x508));
    func_020145c4(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
