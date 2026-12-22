/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c2b08();                /* extern */
s32 func_020c2b7c();                         /* extern */
s32 func_020c2b84();                                /* extern */
extern M2C_UNK data_02102d00;

s32 func_0205d7f4(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = *((M2C_UNK *) ((s8 *) &data_02102d00 + (func_020c2b84() << 5)));
    temp_r4 = func_020c2b7c(arg0);
    func_020c2b08(temp_r5, arg0);
    return temp_r4;
}
