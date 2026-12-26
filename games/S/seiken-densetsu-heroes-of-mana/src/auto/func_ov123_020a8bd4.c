/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK func_0200ddf8(s32);                         /* extern */
s32 func_ov123_020a8d44();                          /* extern */
s32 func_ov123_020a8fd4();                          /* extern */
extern void (*data_ov123_020de4fc)(s32);
extern s32 data_ov123_020de544;

s32 func_ov123_020a8bd4(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    if (func_ov123_020a8fd4() != 0) {
        do {
            func_0200ddf8(0xA);
            var_r0 = func_ov123_020a8d44();
            if (var_r0 != 0) {
                do {
                    switch (var_r0) {               /* irregular */
                        case 4:
                        case 5:
                            break;
                        case 20:
                            var_r5 = 0;
                            break;
                        default:
                            var_r5 = 0;
                            break;
                    }
                    var_r0 = func_ov123_020a8d44();
                } while (var_r0 != 0);
            }
        } while (var_r5 != 0);
    }
    if (data_ov123_020de544 != 0) {
        data_ov123_020de4fc(data_ov123_020de544);
        data_ov123_020de544 = 0;
    }
    return 1;
}
