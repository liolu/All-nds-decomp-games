#include "m2c.h"

void *func_020864e4();                     /* extern */
M2C_UNK func_020c0f4c();                            /* extern */
M2C_UNK func_020c0ee0();           /* extern */
M2C_UNK func_020c0eac();                            /* extern */
M2C_UNK func_020c249c();                /* extern */
extern M2C_UNK data_020fe9bc;

void func_020275d0(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    void *temp_r4;

    temp_r4 = func_020864e4(&data_020fe9bc);
    func_020c249c(arg3, arg4);
    func_020c0eac();
    func_020c0ee0(arg3, M2C_FIELD(temp_r4, s32 *, 8), arg4);
    func_020c0f4c();
}
