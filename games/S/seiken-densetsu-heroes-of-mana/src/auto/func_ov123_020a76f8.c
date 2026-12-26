/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK func_ov123_020a5858();                      /* extern */
s32 func_ov123_020a7738();                          /* extern */
M2C_UNK func_ov123_020a8a18();                      /* extern */
extern s32 data_ov123_020d8df0;
extern s32 data_ov123_020de528;
extern s32 data_ov123_020de568;

void func_ov123_020a76f8(void) {
    s32 temp_r0;

    temp_r0             = func_ov123_020a7738();
    data_ov123_020de568 = temp_r0;
    func_ov123_020a8a18();
    if (temp_r0 == 1) {
        data_ov123_020de528 = 6;
    } else {
        data_ov123_020de528 = 7;
    }
    data_ov123_020d8df0 = -1;
    func_ov123_020a5858();
}
