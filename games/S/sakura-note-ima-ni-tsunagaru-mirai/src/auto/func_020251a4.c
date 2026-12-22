#include "m2c.h"

s32 func_020241a0();                         /* extern */
M2C_UNK func_02025154();                         /* extern */
M2C_UNK func_0202b170(); /* extern */
extern M2C_UNK data_027e00ac;

s32 func_020251a4(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 == 0) {
        return 0;
    }
    temp_r0 = func_020241a0(0xF8);
    if (temp_r0 != 0) {
        func_0202b170(temp_r0, &data_027e00ac, arg0, arg1);
    }
    if (temp_r0 == 0) {
        return 0;
    }
    func_02025154(temp_r0);
    return temp_r0;
}
