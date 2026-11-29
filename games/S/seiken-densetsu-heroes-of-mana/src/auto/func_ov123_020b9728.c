/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9774(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa150(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa58c();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b968c();                      /* extern */
extern s8 data_ov123_020dfb38;
extern M2C_UNK func_ov123_020b9650;

void func_ov123_020b9728(void) {
    data_ov123_020dfb38 = 0;
    func_ov123_020b968c();
    func_ov123_020aa58c();
    func_ov123_020aa150(0x25);
    func_ov123_020a9774(1);
    func_ov123_020ae09c(&func_ov123_020b9650);
}
