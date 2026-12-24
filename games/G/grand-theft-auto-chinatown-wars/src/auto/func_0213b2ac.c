/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213ab64();                                /* extern */
M2C_UNK func_0213afec();                         /* extern */
extern M2C_UNK data_021fb50c;

s32 func_0213b2ac(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0213ab64() == 0) {
        return 1;
    }
    M2C_FIELD(&data_021fb50c, s32 *, 0x20) = arg1;
    M2C_FIELD(&data_021fb50c, s32 *, 0x24) = arg2;
    M2C_FIELD(&data_021fb50c, s32 *, 0x28) = arg0;
    func_0213afec(0x03006700);
    return 0;
}
