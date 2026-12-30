#include "m2c.h"

M2C_UNK func_0205ef30();                      /* extern */
M2C_UNK func_0205fdf8();                      /* extern */
s32 func_02098d00();                       /* extern */
extern M2C_UNK data_02107b98;

void func_0205eee0(void *arg0, s32 arg1) {
    s16 var_r0;

    if (func_02098d00(&data_02107b98) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (arg1 != var_r0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x398) != 0) {
        func_0205ef30(arg0);
    }
    func_0205fdf8(arg0);
}
