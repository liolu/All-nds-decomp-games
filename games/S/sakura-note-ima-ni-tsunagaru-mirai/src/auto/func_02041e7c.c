#include "m2c.h"

s32 func_0202d6b0();                /* extern */
M2C_UNK func_0202d70c();                         /* extern */
M2C_UNK func_02035f18();                   /* extern */
M2C_UNK func_02041dbc();           /* extern */
M2C_UNK func_0204202c();                    /* extern */
M2C_UNK func_02067b94();                         /* extern */
extern M2C_UNK data_021ba59c;

void func_02041e7c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0202d6b0(0x9A0, -4);
    func_02035f18(&data_021ba59c);
    func_02041dbc(arg0, temp_r4, arg1);
    func_0204202c(arg0, temp_r4);
    func_02067b94(arg0 + 0x214);
    func_0202d70c(temp_r4);
}
