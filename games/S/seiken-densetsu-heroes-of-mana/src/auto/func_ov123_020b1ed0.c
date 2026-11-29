/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020aea18();                      /* extern */
M2C_UNK func_ov123_020aea94();                      /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern u8 data_ov123_020dfaf0;
extern u8 data_ov123_020dfaf4;
extern M2C_UNK func_ov123_020b1de8;

void func_ov123_020b1ed0(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    if ((data_ov123_020dfaf0 == 0) && (data_ov123_020dfaf4 == 1)) {
        func_ov123_020aea18();
    } else {
        func_ov123_020aea94();
    }
    func_ov123_020ae09c(&func_ov123_020b1de8);
}
