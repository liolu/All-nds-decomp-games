/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK func_ov123_020a4980();                      /* extern */
extern s32 data_ov123_020dd564;
extern s32 data_ov123_020dd56c;

void func_ov123_020a3d34(void) {
    if (data_ov123_020dd56c != 0) {
        func_ov123_020a4980();
        data_ov123_020dd56c = 0;
    }
    if (data_ov123_020dd564 != 0) {
        func_ov123_020a4980();
        data_ov123_020dd564 = 0;
    }
}
