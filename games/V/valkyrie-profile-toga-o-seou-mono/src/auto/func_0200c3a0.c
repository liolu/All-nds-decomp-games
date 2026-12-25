/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0200bfe8();
void func_0200c6a4();
extern M2C_UNK data_020abdcc;

s32 func_0200c3a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_0200bfe8() == 0) {
        return 1;
    }
    M2C_FIELD(&data_020abdcc, s32 *, 0x20) = arg2;
    M2C_FIELD(&data_020abdcc, s32 *, 0x24) = arg3;
    func_0200c6a4((u8) arg0 | 0x02006400);
    func_0200c6a4(0x01010000 | (u16) arg1);
    return 0;
}
