/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
s32 func_ov123_0206443c();                          /* extern */
s32 func_ov123_020a91d4();                          /* extern */
extern s32 data_ov123_020de51c;

s32 func_ov123_020a8fd4(void) {
    s32 temp_r4;

    temp_r4 = func_02010560();
    if (data_ov123_020de51c == 3) {
        if (func_ov123_0206443c() != 3) {
            func_02010574(temp_r4);
            return 0;
        }
        data_ov123_020de51c = 2;
        func_02010574(temp_r4);
        return 1;
    }
    if (func_ov123_020a91d4() == 1) {
        data_ov123_020de51c = 2;
        func_02010574(temp_r4);
        return 1;
    }
    func_02010574(temp_r4);
    return 0;
}
