/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213ab64();
void func_0213afec();
extern M2C_UNK data_021fb50c;

s32 func_0213add0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_0213ab64(arg0) == 0) {
        return 1;
    }
    M2C_FIELD(&data_021fb50c, s32 *, 0x20) = arg2;
    M2C_FIELD(&data_021fb50c, s32 *, 0x24) = arg3;
    func_0213afec(0x02006400 | (u8) arg0);
    func_0213afec(0x01010000 | (u16) arg1);
    return 0;
}
