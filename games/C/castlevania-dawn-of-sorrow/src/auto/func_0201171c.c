/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200fcc8();     /* extern */
M2C_UNK func_02011f3c();                            /* extern */
s32 func_02011f98();                                /* extern */
extern M2C_UNK data_0210a9ec;
extern M2C_UNK data_0210a9fc;

s32 func_0201171c(void) {
    if (func_02011f98() == 0) {
        return 0;
    }
    if (func_0200fcc8(0x80, &data_0210a9ec, 0x10) == 0) {
        func_02011f3c();
        return 0;
    }
    if (func_0200fcc8(0x90, &data_0210a9fc, 0x20) == 0) {
        func_02011f3c();
        return 0;
    }
    func_02011f3c();
    return 1;
}
