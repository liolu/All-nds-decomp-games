#include "m2c.h"

M2C_UNK func_020484b8();                  /* extern */
M2C_UNK func_0204887c();                  /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fcc2c;
extern M2C_UNK data_020fcca4;
extern M2C_UNK data_020fccc4;

void func_0204890c(s32 *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) *arg0)) {
        func_020640a8(&data_020fccc4, &data_020fcca4, &data_020fcc2c, 0xCA);
    }
    func_020484b8(arg0, arg1);
    func_0204887c(arg0, arg1);
}
