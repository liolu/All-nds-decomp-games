/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02043014();                                /* extern */
s32 func_02056e40(M2C_UNK);                         /* extern */
s32 func_020577a8();                                /* extern */
s32 func_02064788();                                /* extern */

void func_020583c8(void *arg0) {
    if (func_020577a8() == 0) {
        M2C_FIELD(arg0, s8 *, 0x31)  = 0x24;
        M2C_FIELD(arg0, s8 *, 0x32)  = 0x24;
        M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x31)  = 0xF;
        M2C_FIELD(arg0, s8 *, 0x32)  = 0x1B;
        M2C_FIELD(arg0, s16 *, 0x3A) = (s16) (func_02043014() + 3);
    }
    if (func_02056e40(0) == 0) {
        M2C_FIELD(arg0, s8 *, 0x51)  = 0x25;
        M2C_FIELD(arg0, s8 *, 0x52)  = 0x25;
        M2C_FIELD(arg0, s16 *, 0x5A) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x51)  = 0x10;
        M2C_FIELD(arg0, s8 *, 0x52)  = 0x1C;
        M2C_FIELD(arg0, s16 *, 0x5A) = (s16) (func_02043014() + 5);
    }
    if (func_02064788() == 0) {
        M2C_FIELD(arg0, s8 *, 0x71)  = 0x28;
        M2C_FIELD(arg0, s8 *, 0x72)  = 0x28;
        M2C_FIELD(arg0, s16 *, 0x7A) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x71)  = 0x26;
    M2C_FIELD(arg0, s8 *, 0x72)  = 0x27;
    M2C_FIELD(arg0, s16 *, 0x7A) = (s16) (func_02043014() + 9);
}
