/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200fcc8();     /* extern */
M2C_UNK func_020116a8();                            /* extern */
s32 func_0201171c();                                /* extern */
M2C_UNK func_02011f3c();                            /* extern */
s32 func_02011f98();                                /* extern */
extern M2C_UNK data_0210aa1c;
extern M2C_UNK data_0210aa20;

s32 func_0201193c(void) {
    if (func_02011f98() == 0) {
        return 0;
    }
    M2C_FIELD(&data_0210aa1c, s8 *, 8) = 2;
    if (func_0200fcc8(0, &data_0210aa20, 0x70) == 0) {
        func_02011f3c();
        return 0;
    }
    func_02011f3c();
    func_020116a8();
    return func_0201171c();
}
