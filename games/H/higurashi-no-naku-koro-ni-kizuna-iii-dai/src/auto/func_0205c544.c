#include "m2c.h"

s64 func_0205c53c(s32, u8);
s32 func_0209a110(s32, s32);

u8 func_0205c544(s32 arg0) {
    s32 i;
    u8 count;
    s64 ret;
    s32 r;

    count = 0;
    i     = count;
    do {
        ret = func_0205c53c(arg0, (u8) i);
        r   = (s32) ret;
        if (r == -1) {
            break;
        }
        if (func_0209a110(r, (s32) (ret >> 32)) != 0) {
            count++;
        }
        i++;
    } while (i < 8);
    return count;
}
