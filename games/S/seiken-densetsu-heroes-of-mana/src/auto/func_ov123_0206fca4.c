/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov123_0206d1fc(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020d50e8;
extern M2C_UNK data_ov123_020d5100;

void func_ov123_0206fca4(void *arg0, s32 arg1) {
    if (arg1 == 1) {
        func_ov123_0206d1fc(&data_ov123_020d5100);
        return;
    }
    func_ov123_0206d1fc(&data_ov123_020d50e8);
}
