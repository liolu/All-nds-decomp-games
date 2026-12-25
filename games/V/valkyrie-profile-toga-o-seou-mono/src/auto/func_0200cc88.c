/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006a40();
s32 func_02006a54();
s32 func_0200d32c();
extern M2C_UNK data_020abe38;

s32 func_0200cc88(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02006a40();
    if (M2C_FIELD(&data_020abe38, s32 *, 0xC) != 0) {
        func_02006a54(temp_r0);
        return 1;
    }
    M2C_FIELD(&data_020abe38, s32 *, 0xC) = 1;
    func_02006a54(temp_r0);
    M2C_FIELD(&data_020abe38, s32 *, 0x20) = 1;
    M2C_FIELD(&data_020abe38, s32 *, 0x24) = 0;
    M2C_FIELD(&data_020abe38, s32 *, 0x14) = arg0;
    M2C_FIELD(&data_020abe38, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_020abe38, s32 *, 0x1C) = arg2;
    if (func_0200d32c() != 0) {
        return 0;
    }
    return 3;
}
