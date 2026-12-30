#include "m2c.h"

s32 func_0200952c();              /* extern */
s32 func_0209a694();                       /* extern */
s32 func_020a3508();                          /* extern */
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_021105f8;

s32 func_02013140(void *arg0) {
    if ((func_0209a694(&data_021105f8) != 0) && (func_0200952c(&data_020fdc80, 0xA) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x36D2) = 1;
    }
    if (func_020a3508(arg0 + 4) == 0) {
        return 3;
    }
    return 0;
}
