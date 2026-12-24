#include "m2c.h"

s32 func_02092e38();                                /* extern */

s32 func_02068828(s32 *arg0) {
    if (func_02092e38() != 0) {
        return 0;
    }
    *arg0 = 2;
    return 1;
}
