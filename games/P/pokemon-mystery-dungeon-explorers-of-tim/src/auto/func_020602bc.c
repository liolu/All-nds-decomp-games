#include "m2c.h"

M2C_UNK func_020616e0();                /* extern */
M2C_UNK func_02062a20();                     /* extern */
M2C_UNK func_02063094();                            /* extern */
M2C_UNK func_020665a4();                     /* extern */
extern M2C_UNK data_022b549c;

s32 func_020602bc(M2C_UNK arg0) {
    if (M2C_FIELD(&data_022b549c, u8 *, 0) == 0) {
        return 0;
    }
    M2C_FIELD(&data_022b549c, u8 *, 0)    = 0U;
    M2C_FIELD(&data_022b549c, s8 *, 0x2C) = 1;
    func_020616e0(M2C_FIELD(&data_022b549c, s32 *, 0x58), arg0);
    func_020616e0(M2C_FIELD(&data_022b549c, s32 *, 0x5C), arg0);
    func_02062a20(arg0);
    func_020665a4(arg0);
    func_02063094();
    return 0;
}
