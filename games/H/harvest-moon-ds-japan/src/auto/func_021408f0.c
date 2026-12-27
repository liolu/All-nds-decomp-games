/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213ccbc();          /* extern */
s32 func_021454c8();                                /* extern */
M2C_UNK func_021454dc();                         /* extern */
extern M2C_UNK data_022c1200;

void func_021408f0(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_021454c8();
    func_0213ccbc(&data_022c1200, arg0);
    func_021454dc(temp_r4);
}
