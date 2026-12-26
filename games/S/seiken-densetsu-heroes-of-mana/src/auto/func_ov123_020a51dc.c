/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
s32 func_ov123_0206443c();                          /* extern */
s32 func_ov123_020a5428();                          /* extern */
extern s32 data_ov123_020de4b8;

s32 func_ov123_020a51dc(void) {
    s32 temp_r4;

    temp_r4 = func_02010560();
    if (data_ov123_020de4b8 == 3) {
        if (func_ov123_0206443c() != 3) {
            func_02010574(temp_r4);
            return 0;
        }
        data_ov123_020de4b8 = 2;
        func_02010574(temp_r4);
        return 1;
    }
    if (func_ov123_020a5428() == 1) {
        data_ov123_020de4b8 = 2;
        func_02010574(temp_r4);
        return 1;
    }
    func_02010574(temp_r4);
    return 0;
}
