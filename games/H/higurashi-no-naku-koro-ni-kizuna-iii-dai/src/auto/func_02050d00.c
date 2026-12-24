#include "m2c.h"

M2C_UNK func_02006618();       /* extern */
M2C_UNK func_020093ac();                         /* extern */
s32 func_0200968c();                    /* extern */
s32 func_0204ebc0();                                /* extern */
M2C_UNK func_0204ebe4();                         /* extern */
u32 func_02050cc0();                                /* extern */
M2C_UNK func_020536ec(); /* extern */
M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020ea1c0;
extern M2C_UNK data_020ea1cc;

s32 func_02050d00(M2C_UNK arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 temp_r4;
    u32 temp_r0;

    *arg3   = 0;
    temp_r4 = func_0204ebc0();
    temp_r0 = func_02050cc0();
    if ((temp_r4 == 0) || (temp_r0 < 0x58U)) {
        func_0205376c(0, &data_020ea1c0, -3);
        if (temp_r4 != 0) {
            func_0204ebe4(temp_r4);
        }
        return -1;
    }
    func_02006618(temp_r4, 0, 0x58);
    func_020093ac(temp_r4);
    if (func_0200968c(temp_r4, arg0) != 0) {
        *arg3 = temp_r4;
        return 0;
    }
    func_020536ec(1, &data_020ea1cc, arg0);
    func_0204ebe4(temp_r4);
    return -1;
}
