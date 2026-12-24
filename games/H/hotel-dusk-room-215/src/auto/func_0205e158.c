#include "m2c.h"

M2C_UNK func_0205e1a8();                      /* extern */
M2C_UNK func_0205f070();                      /* extern */
s32 func_02097350();                       /* extern */
extern M2C_UNK data_021046b8;

void func_0205e158(void *arg0, s32 arg1) {
    s16 var_r0;

    if (func_02097350(&data_021046b8) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (arg1 != var_r0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x398) != 0) {
        func_0205e1a8(arg0);
    }
    func_0205f070(arg0);
}
