#include "m2c.h"
s32 func_020c47e0(s32, s32);
extern u16 data_0215fdd8[][2];
u16 func_020efff4(u8 *arg0) {
    u8 i = arg0[132];
    if (i == 0x3B) {
        return 0;
    }
    return func_020c47e0(data_0215fdd8[i][0], data_0215fdd8[i][1]);
}
