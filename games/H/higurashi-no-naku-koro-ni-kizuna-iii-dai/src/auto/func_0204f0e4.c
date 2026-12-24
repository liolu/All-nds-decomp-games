#include "m2c.h"

M2C_UNK func_0204de30();                            /* extern */
M2C_UNK func_0204f134();                            /* extern */
M2C_UNK func_02050bc4();                            /* extern */
M2C_UNK func_020536d4();          /* extern */
M2C_UNK func_02054da8();                            /* extern */
extern M2C_UNK data_020e9bc8;
extern M2C_UNK data_0210da1c;

s32 func_0204f0e4(void) {
    if (M2C_FIELD(&data_0210da1c, s32 *, 0xC) == 0) {
        func_020536d4(0, &data_020e9bc8);
        return -1;
    }
    func_0204de30();
    func_02050bc4();
    func_0204f134();
    func_02054da8();
    M2C_FIELD(&data_0210da1c, s32 *, 0xC) = 0;
    return 0;
}
