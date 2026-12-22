/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

s32 func_02015388(s32 arg0, s32 arg1) {
    if (arg0 >= 0x20) {
        return 0;
    }
    return data_020ca580 + 0x59F4 + (arg1 << 0xA) + (arg0 << 5);
}
