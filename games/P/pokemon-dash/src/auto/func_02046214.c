/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

extern u8 data_020d54d4[];

s32 func_02046214(s32 *a) {
    s32 x = a[0];
    s32 y = a[1];
    if (x * 5 + y + 1 <= data_020d54d4[0x739]) {
        return 1;
    }
    return 0;
}
