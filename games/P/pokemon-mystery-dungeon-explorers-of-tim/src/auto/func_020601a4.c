#include "m2c.h"

M2C_UNK func_02060324();                            /* extern */
M2C_UNK func_02060350();                            /* extern */
M2C_UNK func_02060364();   /* extern */
M2C_UNK func_0206042c();                            /* extern */
M2C_UNK func_02063058();                            /* extern */
M2C_UNK func_020656bc();                            /* extern */
M2C_UNK func_02066464();                            /* extern */
M2C_UNK func_02066474();                            /* extern */
extern M2C_UNK data_022b549c;

s32 func_020601a4(void) {
    if (M2C_FIELD(&data_022b549c, u8 *, 1) == 0) {
        func_02060364(-0xC1, 0, 0);
        return -0xC1;
    }
    func_02060350();
    func_02066474();
    func_02066464();
    func_02063058();
    func_020656bc();
    func_0206042c();
    func_02060324();
    M2C_FIELD(&data_022b549c, u8 *, 1)    = 0U;
    M2C_FIELD(&data_022b549c, s8 *, 0)    = 0;
    M2C_FIELD(&data_022b549c, s32 *, 0xC) = 0;
    M2C_FIELD(&data_022b549c, s16 *, 6)   = 0;
    M2C_FIELD(&data_022b549c, s16 *, 4)   = 0;
    return 0;
}
