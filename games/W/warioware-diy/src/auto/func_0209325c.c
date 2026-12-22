#include "m2c.h"

M2C_UNK func_020932b8();                         /* extern */
M2C_UNK func_02093820(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_020938f0();                      /* extern */
extern M2C_UNK data_021d465c;

void func_0209325c(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_021d465c, s32 *, 0x1C) != 0) {
        func_02093820(arg0, func_020932b8);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_020938f0(arg0);
        return;
    }
    func_020932b8(arg1);
}
