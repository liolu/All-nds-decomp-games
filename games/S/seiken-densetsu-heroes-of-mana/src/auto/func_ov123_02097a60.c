/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02091580();                      /* extern */
M2C_UNK func_ov123_020915d8();                      /* extern */
M2C_UNK func_ov123_02095568(M2C_UNK, s32, M2C_UNK); /* extern */
extern void *data_ov123_020dcdac;

void func_ov123_02097a60(void) {
    if (M2C_FIELD(data_ov123_020dcdac, s32 *, 0x24) != 0) {
        func_ov123_020915d8();
        func_ov123_02091580();
        func_ov123_02095568(0, M2C_FIELD(data_ov123_020dcdac, s32 *, 0x24), 0);
        M2C_FIELD(data_ov123_020dcdac, s32 *, 0x24) = 0;
    }
    data_ov123_020dcdac = NULL;
}
