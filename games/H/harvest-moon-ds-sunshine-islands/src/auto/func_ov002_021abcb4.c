#include "m2c.h"

M2C_UNK func_0202b100();               /* extern */
M2C_UNK func_ov002_0217afa4();          /* extern */
s32 func_ov002_021ac1c8();                        /* extern */
s32 func_ov002_021ac1e4();                        /* extern */
s32 func_ov002_021ac200();                        /* extern */

void func_ov002_021abcb4(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    temp_r4                      = func_ov002_021ac1c8(M2C_FIELD(arg0, u8 *, 0x35));
    func_0202b100(M2C_FIELD(arg0, s32 *, 0x10), temp_r4 + 0x1B, func_ov002_021ac1e4(M2C_FIELD(arg0, u8 *, 0x35)) + 0x23);
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        var_r1 = -1;
    } else {
        var_r1 = func_ov002_021ac200(M2C_FIELD(arg0, u8 *, 0x35));
    }
    func_ov002_0217afa4(arg2, var_r1);
}
