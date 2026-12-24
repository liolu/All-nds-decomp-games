/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
#include "m2c.h"

s32 func_020011b4();                    /* extern */
M2C_UNK func_02021214();             /* extern */
M2C_UNK func_02027018();    /* extern */
extern s32 data_020d6010;

s32 func_020269b8(void *arg0) {
    if ((func_020011b4(0x100, arg0 + 0x26C) != 0) && (func_020011b4(0xF0, arg0 + 0x26C) != 0)) {
        if ((s32) ((s32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x1A) * 0x8E8) + data_020d6010), u16 *, 0x8D0) >> 8) < 0xA) {
            return 0;
        }
        func_02027018(arg0, 0xA00, 0);
        M2C_FIELD(arg0, u16 *, 0x254) = (u16) (M2C_FIELD(arg0, u16 *, 0x254) & ~0xE);
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        func_02021214(arg0, 0xB);
        return 1;
    }
    return 0;
}
