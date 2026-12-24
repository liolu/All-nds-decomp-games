/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005630();
s32 func_020185ec(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x18) == M2C_FIELD(arg1, u8 *, 0x18)) &&
        (M2C_FIELD(arg0, u16 *, 0x16) == M2C_FIELD(arg1, u16 *, 0x16)) &&
        (M2C_FIELD(arg0, u8 *, 0x20) == M2C_FIELD(arg1, u8 *, 0x20)) &&
        (M2C_FIELD(arg0, u8 *, 0x21) == M2C_FIELD(arg1, u8 *, 0x21)) &&
        (M2C_FIELD(arg0, u8 *, 0x22) == M2C_FIELD(arg1, u8 *, 0x22)) &&
        (M2C_FIELD(arg0, s32 *, 0x1C) == M2C_FIELD(arg1, s32 *, 0x1C)) &&
        (M2C_FIELD(arg0, s8 *, 0x24) == M2C_FIELD(arg1, s8 *, 0x24)) &&
        (M2C_FIELD(arg0, u8 *, 0x23) == M2C_FIELD(arg1, u8 *, 0x23)) &&
        (M2C_FIELD(arg0, u8 *, 0x1A) == M2C_FIELD(arg1, u8 *, 0x1A)) &&
        (M2C_FIELD(arg0, u8 *, 0x19) == M2C_FIELD(arg1, u8 *, 0x19)) && (func_02005630((s32) arg0, (s32) arg1) != 0)) {
        return 1;
    }
    return 0;
}
