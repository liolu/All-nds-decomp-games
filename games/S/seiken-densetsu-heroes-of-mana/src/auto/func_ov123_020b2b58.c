/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020a9df4();                          /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020c72a4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 data_ov123_020dfb04;
extern M2C_UNK func_ov123_020b27ec;
extern M2C_UNK func_ov123_020b2a60;

void func_ov123_020b2b58(void) {
    if (func_ov123_020a9df4() == -2) {
        return;
    }
    data_ov123_020dfb04 = func_ov123_020c72a4(1, &func_ov123_020b27ec, 0, 0x78);
    func_ov123_020ae09c(&func_ov123_020b2a60);
}
