/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9774(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa150(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa58c();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b9b9c();                      /* extern */
extern s8 data_ov123_020dfb3c;
extern M2C_UNK func_ov123_020b9b60;

void func_ov123_020b9c38(void) {
    data_ov123_020dfb3c = 0;
    func_ov123_020b9b9c();
    func_ov123_020aa58c();
    func_ov123_020aa150(0x2A);
    func_ov123_020a9774(2);
    func_ov123_020ae09c(&func_ov123_020b9b60);
}
