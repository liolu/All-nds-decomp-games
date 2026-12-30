#include "m2c.h"

M2C_UNK func_020051d8();         /* extern */
s32 func_020084a4();                       /* extern */
extern M2C_UNK data_020fdcb8;
extern M2C_UNK data_020fde48;

void func_02004f38(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020051d8(&data_020fdcb8, func_020084a4(&data_020fde48), arg0);
}
