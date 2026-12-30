#include "m2c.h"

M2C_UNK func_0205e628();                      /* extern */
M2C_UNK func_0205f4f0();                      /* extern */
s32 func_02097358();                       /* extern */
extern M2C_UNK data_02104738;

void func_0205e5d8(void *arg0, s32 arg1) {
    s16 var_r0;

    if (func_02097358(&data_02104738) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (arg1 != var_r0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x398) != 0) {
        func_0205e628(arg0);
    }
    func_0205f4f0(arg0);
}
