#include "m2c.h"

u8 func_0208c2b8(u32 arg0) {
    u32 t;
    s32 n;

    n = 1;
    t = arg0 / 10;
    if (t != 0) {
        do {
            t = t / 10;
            n++;
        } while (t != 0);
    }
    return (u8) n;
}
