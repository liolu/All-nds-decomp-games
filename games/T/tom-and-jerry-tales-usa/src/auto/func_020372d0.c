#include "m2c.h"

s32 func_01ff9928(M2C_UNK *, s32, M2C_UNK *, s32, void *);
M2C_UNK func_020389c0(void *, void *, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_0204b8f0(s32, void *, M2C_UNK *);

s32 func_020372d0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    u8 sp10[12];
    u8 sp4[12];

    func_0204b8f0(M2C_FIELD(arg0, s32 *, 4), arg0 + 0x14, sp10);
    func_0204b8f0(M2C_FIELD(arg1, s32 *, 4), arg1 + 0x14, sp4);
    if (func_01ff9928(sp10, M2C_FIELD(arg0, s32 *, 0x20), sp4, M2C_FIELD(arg1, s32 *, 0), arg1 + 0x24) >= 0) {
        return 0;
    }
    func_020389c0(arg0, arg1, arg2, arg3, arg4);
    return 1;
}
