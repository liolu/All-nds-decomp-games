/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_0207af18(s32, M2C_UNK);          /* extern */
M2C_UNK func_ov123_0207af34(s32);                   /* extern */
M2C_UNK func_ov123_020865d8();                      /* extern */
M2C_UNK func_ov123_020996a0();                      /* extern */
extern s32 data_ov123_020db348;
extern s32 data_ov123_020e0e74;
extern s32 data_ov123_020e0e78;
extern s32 data_ov123_020e0e88;

void func_ov123_02087008(void) {
    if (data_ov123_020db348 != -1) {
        func_ov123_0207af18(data_ov123_020db348, 2);
        func_ov123_0207af34(data_ov123_020db348);
    }
    data_ov123_020db348 = -1;
    func_ov123_020865d8();
    if (data_ov123_020e0e78 == 0) {
        return;
    }
    func_ov123_020996a0();
    data_ov123_020e0e78 = 0;
    data_ov123_020e0e88 = 0;
    data_ov123_020e0e74 = 0;
}
