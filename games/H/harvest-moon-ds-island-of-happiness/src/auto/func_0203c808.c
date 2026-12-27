#include "m2c.h"

M2C_UNK func_0203bda4();                         /* extern */
s32 func_0203bdc4();           /* extern */
extern s32 data_02107c80;

s32 func_0203c808(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0203bdc4(data_02107c80, arg0, arg1);
    func_0203bda4(data_02107c80);
    return temp_r4;
}
