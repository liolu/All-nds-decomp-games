/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200ddf8(M2C_UNK);                     /* extern */
M2C_UNK func_02010910();                            /* extern */
s32 func_ov123_020a5984(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 func_ov123_020c60c0(M2C_UNK, M2C_UNK);          /* extern */
extern s32 data_ov123_020dfab8;
extern M2C_UNK func_ov123_020aeba4;
extern M2C_UNK func_ov123_020aebb0;
extern M2C_UNK func_ov123_020aebc0;

void func_ov123_020aecec(void) {
    data_ov123_020dfab8 = func_ov123_020c60c0(0xC, -4);
    if (func_ov123_020a5984(0xF, 0x40, &func_ov123_020aebc0, &func_ov123_020aebb0, &func_ov123_020aeba4, 0x800) != 1) {
        func_02010910();
    }
    func_0200ddf8(0xA);
}
