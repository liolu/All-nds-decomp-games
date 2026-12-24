/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020134c4(s32, s16, M2C_UNK);           /* extern */
M2C_UNK func_02013e48(s32, M2C_UNK);                /* extern */
extern s32 data_020ac48c;

void func_02013484(s32 arg0, s16 arg1) {
    s32 temp_r4;

    temp_r4                         = (arg0 * 0x12C) + data_020ac48c;
    M2C_FIELD(temp_r4, s16 *, 0x7C) = arg1;
    func_020134c4(temp_r4, M2C_FIELD(temp_r4, s16 *, 0x7C), -1);
    func_02013e48(temp_r4, 0);
}
