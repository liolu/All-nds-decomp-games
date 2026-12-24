/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02016610();                            /* extern */
extern M2C_UNK data_020ac570;

void func_0201664c(s16 arg0) {
    M2C_FIELD(&data_020ac570, s16 *, 0x20) = arg0;
    M2C_FIELD(&data_020ac570, s32 *, 0x2C) = 0;
    func_02016610();
}
