#include "m2c.h"

M2C_UNK func_0200da48();                            /* extern */
s32 func_0200da88();                                /* extern */
extern u8 data_0210f2d4;
extern s16 data_0210f334;

s32 func_0207f478(void) {
    if ((func_0200da88() != 0) && (data_0210f2d4 != 0)) {
        func_0200da48();
        data_0210f334 = 0;
        return 0;
    }
    return 0;
}
