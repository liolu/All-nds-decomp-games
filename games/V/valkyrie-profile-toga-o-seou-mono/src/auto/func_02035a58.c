/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020101b4();
s32 func_02035a58(s32 arg0, s32 arg1, s32 arg2) {
    func_020101b4(arg2, 0, 0x44);
    M2C_FIELD(arg2, s32 *, 0x20) = 0;
    M2C_FIELD(arg2, s32 *, 0x24) = 1;
    M2C_FIELD(arg2, s32 *, 0x28) = 0;
    M2C_FIELD(arg2, s32 *, 0x2C) = 1;
    M2C_FIELD(arg2, s32 *, 0x30) = 1;
    M2C_FIELD(arg2, s32 *, 0x38) = 0x20;
    M2C_FIELD(arg2, s32 *, 0x3C) = 0x20;
    M2C_FIELD(arg2, s32 *, 0x34) = 0;
    M2C_FIELD(arg2, s32 *, 0x40) = 0;
    return 1;
}
