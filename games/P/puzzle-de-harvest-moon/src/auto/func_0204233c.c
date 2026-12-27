#include "m2c.h"

M2C_UNK func_02042398();                         /* extern */
M2C_UNK func_020426a8(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_02042778();                      /* extern */
extern M2C_UNK data_0207697c;

void func_0204233c(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_0207697c, s32 *, 0x1C) != 0) {
        func_020426a8(arg0, func_02042398);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02042778(arg0);
        return;
    }
    func_02042398(arg1);
}
