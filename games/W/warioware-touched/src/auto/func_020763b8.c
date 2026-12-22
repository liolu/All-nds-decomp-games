/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020670c0();          /* extern */
s32 func_0207ce50();                                /* extern */
M2C_UNK func_0207ce64();                         /* extern */
extern M2C_UNK data_0226c9a8;

void func_020763b8(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0207ce50();
    func_020670c0(&data_0226c9a8, arg0);
    func_0207ce64(temp_r4);
}
