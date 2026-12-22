/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e500();          /* extern */
s32 func_0203adfc();                                /* extern */
M2C_UNK func_0203ae10();                         /* extern */
extern M2C_UNK data_02061e80;

void func_02032f50(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0203adfc();
    func_0202e500(&data_02061e80, arg0);
    func_0203ae10(temp_r4);
}
