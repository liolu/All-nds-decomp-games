/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020069f4();                            /* extern */
s32 func_02010d08();                       /* extern */
M2C_UNK func_020c520c();                     /* extern */
extern M2C_UNK data_021dc1c0;
extern M2C_UNK func_020c6314;

s32 func_020c6d44(void) {
    if (M2C_FIELD(&data_021dc1c0, s32 *, 0x1C) != 1) {
        func_020069f4();
    }
    func_020c520c(3);
    if (func_02010d08(&func_020c6314) == 2) {
        M2C_FIELD(&data_021dc1c0, s16 *, 8) = 0;
        return 1;
    }
    func_020c520c(9);
    return 0;
}
