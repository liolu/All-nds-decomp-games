#include "m2c.h"

s32 func_020335f0();                                /* extern */

s32 func_02033610(s32 arg0) {
    if ((func_020335f0() == 0) && (arg0 & 4) && !(arg0 & 0xC0)) {
        return (s32) (arg0 & 0x30) >> 4;
    }
    return 0xFF;
}
