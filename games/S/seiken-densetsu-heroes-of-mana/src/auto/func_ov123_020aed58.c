/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020aa4e4();                      /* extern */
M2C_UNK func_ov123_020aa608();                      /* extern */
M2C_UNK func_ov123_020adfc8();                      /* extern */
M2C_UNK func_ov123_020ae668(s32);                   /* extern */
M2C_UNK func_ov123_020ae6f8();                      /* extern */
M2C_UNK func_ov123_020bf258();                      /* extern */
M2C_UNK func_ov123_020c5000(M2C_UNK);               /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c7180(M2C_UNK, M2C_UNK);      /* extern */
extern s32 data_ov123_020dfabc;

void func_ov123_020aed58(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    func_ov123_020c7180(0, 0);
    func_ov123_020c7180(1, 0);
    func_ov123_020c5000(1);
    func_ov123_020c5000(0);
    func_ov123_020aa608();
    func_ov123_020aa4e4();
    func_ov123_020ae668(data_ov123_020dfabc);
    func_ov123_020ae6f8();
    func_ov123_020bf258();
    func_ov123_020adfc8();
}
