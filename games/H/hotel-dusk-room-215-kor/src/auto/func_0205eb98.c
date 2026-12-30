#include "m2c.h"

M2C_UNK func_0205ebe8();                      /* extern */
M2C_UNK func_0205fab0();                      /* extern */
s32 func_02098c64();                       /* extern */
extern M2C_UNK data_02104afc;

void func_0205eb98(void *arg0, s32 arg1) {
    s16 var_r0;

    if (func_02098c64(&data_02104afc) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (arg1 != var_r0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x398) != 0) {
        func_0205ebe8(arg0);
    }
    func_0205fab0(arg0);
}
