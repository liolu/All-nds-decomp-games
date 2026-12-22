/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020877f8(); /* extern */
M2C_UNK func_020885dc();                            /* extern */
extern M2C_UNK data_020c5d7c;
extern M2C_UNK data_020c5db0;

void func_02087864(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    if (arg3 != 0) {
        func_020877f8(&data_020c5d7c, arg0, arg1, arg2);
        func_020885dc();
    loop_2:
        goto loop_2;
    }
    func_020877f8(&data_020c5db0, arg0, arg1, arg2);
}
