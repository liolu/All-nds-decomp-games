#include "m2c.h"

M2C_UNK func_020bd37c(); /* extern */
s32 func_020bd530();         /* extern */
extern M2C_UNK data_020f9f6c;
extern M2C_UNK data_020f9f78;

s32 func_020bd68c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020bd530(arg0, &data_020f9f6c, 0x197);
    func_020bd37c(temp_r0, arg0, &data_020f9f78, 0x198);
    return temp_r0;
}
