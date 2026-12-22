#include "m2c.h"

M2C_UNK func_020031a8(); /* extern */
M2C_UNK func_0203fab0();                            /* extern */
extern M2C_UNK data_022a58e8;

s32 func_0203fcd4(M2C_UNK arg0) {
    func_0203fab0();
    func_020031a8(arg0, &data_022a58e8, 0x400);
    return 1;
}
