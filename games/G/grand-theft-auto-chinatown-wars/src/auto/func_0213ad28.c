/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213ab64();
void func_0213afec();
extern M2C_UNK data_021fb50c;

s32 func_0213ad28(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0213ab64(arg0) == 0) {
        return 1;
    }
    M2C_FIELD(&data_021fb50c, s32 *, 0x20) = arg1;
    M2C_FIELD(&data_021fb50c, s32 *, 0x24) = arg2;
    func_0213afec(0x02006300 | (u8) ((u32) arg0 >> 0x10));
    func_0213afec(0x01010000 | (u16) arg0);
    return 0;
}
