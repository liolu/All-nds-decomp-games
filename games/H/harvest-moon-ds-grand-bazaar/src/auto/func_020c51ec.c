#include "m2c.h"

M2C_UNK func_020c5248();                         /* extern */
M2C_UNK func_020c57cc(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_020c589c();                      /* extern */
extern M2C_UNK data_02279d00;

void func_020c51ec(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_02279d00, s32 *, 0x1C) != 0) {
        func_020c57cc(arg0, func_020c5248);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_020c589c(arg0);
        return;
    }
    func_020c5248(arg1);
}
