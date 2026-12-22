#include "m2c.h"

M2C_UNK func_02002b88();                   /* extern */
M2C_UNK func_02002d6c();                   /* extern */
M2C_UNK func_0200b3a0();         /* extern */
s32 func_020664a4(); /* extern */
extern M2C_UNK data_020a0958;
extern M2C_UNK data_020a9468;

void func_0205e414(s32 arg0) {
    s32 var_r0;

    func_02002b88(&data_020a9468);
    if (arg0 != 0) {
        var_r0 = func_020664a4(0, 0x303, 0x7F, 0x10, 0x40);
    } else {
        var_r0 = func_020664a4(0, 0, 0, 0, 0);
    }
    func_0200b3a0(&data_020a0958, arg0, var_r0);
    func_02002d6c(&data_020a9468);
}
