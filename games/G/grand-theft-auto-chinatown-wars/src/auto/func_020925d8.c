/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020925d8(s32 arg0, s32 arg1) {
    return *M2C_FIELD((arg0 + (arg1 * 4)), s32 **, 0xC);
}
