#include "m2c.h"

M2C_UNK func_ov123_020c447c(s32);                   /* extern */
extern M2C_UNK data_ov123_020dfbd8;

void func_ov123_020c5000(s32 arg0) {
    func_ov123_020c447c(*(&data_ov123_020dfbd8 + arg0));
    *(&data_ov123_020dfbd8 + arg0) = 0;
}
