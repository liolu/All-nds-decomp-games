/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021448e0();          /* extern */
s32 func_0214cf60();                                /* extern */
M2C_UNK func_0214cf74();                         /* extern */
extern M2C_UNK data_022ec414;

void func_02148524(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0214cf60();
    func_021448e0(&data_022ec414, arg0);
    func_0214cf74(temp_r4);
}
