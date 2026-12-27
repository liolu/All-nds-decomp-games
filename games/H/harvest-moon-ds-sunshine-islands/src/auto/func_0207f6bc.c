#include "m2c.h"

s32 func_0207f5a4();                                /* extern */

s32 func_0207f6bc(s32 arg0, s32 arg1) {
    return func_0207f5a4() - M2C_FIELD(((arg1 * 6) + arg0), u16 *, 0x1080C);
}
