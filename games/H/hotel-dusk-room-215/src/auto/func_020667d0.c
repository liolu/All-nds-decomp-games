#include "m2c.h"

s32 GetCRC16();                 /* extern */

s32 func_020667d0(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) != 0x56535257) {
        return 0xB;
    }
    if (M2C_FIELD(arg1, u16 *, 4) != GetCRC16(0, arg1 + 0x20, 0xA9E0)) {
        return 0xD;
    }
    return 0;
}
