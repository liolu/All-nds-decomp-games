#include "m2c.h"
s32 func_020c5ae0(s32, s32);
extern u16 data_021619e8[][2];
u16 func_020f1888(u8 *arg0) {
    u8 i = arg0[132];
    if (i == 0x3B) {
        return 0;
    }
    return func_020c5ae0(data_021619e8[i][0], data_021619e8[i][1]);
}
