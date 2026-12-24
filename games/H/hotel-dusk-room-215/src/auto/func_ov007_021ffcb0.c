#include "m2c.h"

s32 func_ov007_021ffce0();                          /* extern */

s32 func_ov007_021ffcb0(s32 arg0) {
    if ((s32) M2C_FIELD(((func_ov007_021ffce0() * 0x30) + arg0), s32 *, 0x4E8) >= 0x666) {
        return 1;
    }
    return 0;
}
