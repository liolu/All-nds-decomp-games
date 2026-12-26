#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK func_ov121_020e4ca4();                      /* extern */
M2C_UNK func_ov121_020e55b4();                      /* extern */
extern s32 data_ov000_0204d460;

void func_ov121_020e4b60(void) {
    data_ov000_0204d460 = 0;
    func_ov121_020e55b4();
    func_ov121_020e4ca4();
    GX_SetBankForBG(1);
}
