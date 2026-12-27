#include "m2c.h"

s32 func_020b519c();                                /* extern */

s32 func_020b51f8(s32 arg0) {
    if (arg0 >= 0xA) {
        return 0;
    }
    return func_020b519c();
}
