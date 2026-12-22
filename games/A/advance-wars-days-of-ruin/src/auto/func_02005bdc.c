#include "m2c.h"

M2C_UNK func_02005c38();                         /* extern */
M2C_UNK func_020061a0(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_02006270();                      /* extern */
extern M2C_UNK data_0212dc80;

void func_02005bdc(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_0212dc80, s32 *, 0x1C) != 0) {
        func_020061a0(arg0, func_02005c38);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02006270(arg0);
        return;
    }
    func_02005c38(arg1);
}
