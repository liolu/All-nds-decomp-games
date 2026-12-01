#include "m2c.h"
extern u8 data_0206405c[];
s32 func_0202a9c4(s32 arg0) {
    u8 buf[3];
    u8 *p = buf;
    u8 i;
    buf[0] = data_0206405c[0];
    buf[1] = data_0206405c[1];
    buf[2] = data_0206405c[2];
    for (i = 0; i < 3; i++) {
        if (arg0 == p[i]) {
            return 1;
        }
    }
    return 0;
}
