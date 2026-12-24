/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200c2c4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK data_020ac730;

void func_0201a630(s32 arg0) {
    M2C_FIELD(&data_020ac730, s32 *, 0x94) = arg0;
    M2C_FIELD(&data_020ac730, s32 *, 0x90) = 4;
    M2C_FIELD(&data_020ac730, s32 *, 0xA0) = 0;
    M2C_FIELD(&data_020ac730, s32 *, 0xA4) = 0;
    func_0200c2c4(0, 1, -1);
}
