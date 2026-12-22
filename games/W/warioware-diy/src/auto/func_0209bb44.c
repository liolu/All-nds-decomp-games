#include "m2c.h"

M2C_UNK func_0209b928(); /* extern */
M2C_UNK func_0209c420();                            /* extern */
extern M2C_UNK *data_020c7fb4;
extern M2C_UNK func_0209b618;

void func_0209bb44(M2C_UNK arg0, s32 arg1) {
    M2C_UNK *temp_r4;

    temp_r4       = data_020c7fb4;
    data_020c7fb4 = &func_0209b618;
    func_0209c420();
    data_020c7fb4 = temp_r4;
    func_0209b928(0xE, 0, 0, arg0, arg1);
}
