#include "m2c.h"

M2C_UNK func_0201a7f4();                         /* extern */
M2C_UNK func_0201ad5c(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_0201ae2c();                      /* extern */
extern M2C_UNK data_020e94e0;

void func_0201a798(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_020e94e0, s32 *, 0x1C) != 0) {
        func_0201ad5c(arg0, func_0201a7f4);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_0201ae2c(arg0);
        return;
    }
    func_0201a7f4(arg1);
}
