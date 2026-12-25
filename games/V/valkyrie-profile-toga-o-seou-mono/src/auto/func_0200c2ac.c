/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0200bfe8();
void func_0200c6a4();
extern M2C_UNK data_020abdcc;

s32 func_0200c2ac(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0200bfe8() == 0) {
        return 1;
    }
    M2C_FIELD(&data_020abdcc, s32 *, 0x20) = arg1;
    M2C_FIELD(&data_020abdcc, s32 *, 0x24) = arg2;
    func_0200c6a4((u8) ((u32) arg0 >> 0x10) | 0x02006300);
    func_0200c6a4(0x01010000 | (u16) arg0);
    return 0;
}
