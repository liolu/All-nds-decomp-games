/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
s32 func_ov123_02064404(s32, s32, s32);             /* extern */
extern s32 data_ov123_020de4b8;

s32 func_ov123_020a5284(void) {
    s32 temp_r4;

    temp_r4 = func_02010560();
    if ((data_ov123_020de4b8 == 5) && (func_ov123_02064404(0, 0, 0) == 3)) {
        data_ov123_020de4b8 = 4;
        func_02010574(temp_r4);
        return 1;
    }
    func_02010574(temp_r4);
    return 0;
}
