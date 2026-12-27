#include "m2c.h"
s32 func_020ca464(s32, s32);
extern u16 data_02169af0[][2];
u16 func_020f5858(u8 *arg0) {
    u8 i = arg0[132];
    if (i == 0x3B) {
        return 0;
    }
    return func_020ca464(data_02169af0[i][0], data_02169af0[i][1]);
}
