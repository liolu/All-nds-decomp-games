/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK func_0200ddf8(s32);                         /* extern */
M2C_UNK func_ov123_0206f540();                      /* extern */
s32 func_ov123_020a8d44();                          /* extern */
s32 func_ov123_020a903c();                          /* extern */
extern s32 data_ov123_020de510;
extern s32 data_ov123_020de514;

void func_ov123_020a8a18(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    if (data_ov123_020de510 != 0) {
        if (func_ov123_020a903c() != 0) {
            do {
                func_0200ddf8(0xA);
                var_r0 = func_ov123_020a8d44();
                if (var_r0 != 0) {
                    do {
                        switch (var_r0) {           /* irregular */
                            case 4:
                            case 5:
                                break;
                            case 14:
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
        data_ov123_020de510 = 0;
    }
    if (data_ov123_020de514 != 0) {
        data_ov123_020de514 = 0;
        func_ov123_0206f540();
    }
}
