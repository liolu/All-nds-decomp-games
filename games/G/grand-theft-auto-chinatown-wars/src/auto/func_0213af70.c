/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213af80();                            /* extern */
extern M2C_UNK data_021fb50c;

void func_0213af70(s32 arg0) {
    M2C_FIELD(&data_021fb50c, s32 *, 0x14) = arg0;
    func_0213af80();
}
