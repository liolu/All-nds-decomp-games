#include "m2c.h"

M2C_UNK func_020063e4();                         /* extern */
M2C_UNK func_0200694c(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_02006a1c();                      /* extern */
extern M2C_UNK data_020f6be4;

void func_02006388(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_020f6be4, s32 *, 0x1C) != 0) {
        func_0200694c(arg0, func_020063e4);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02006a1c(arg0);
        return;
    }
    func_020063e4(arg1);
}
