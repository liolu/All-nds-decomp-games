/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK OS_JoinThread(M2C_UNK *);                   /* extern */
M2C_UNK OS_WakeupThreadDirect(M2C_UNK *);           /* extern */
s32 func_0200e18c(M2C_UNK *);                       /* extern */
M2C_UNK func_0200ddf8(s32);                         /* extern */
M2C_UNK func_ov123_020a5858();                      /* extern */
s32 func_ov123_020a8bd4();                          /* extern */
extern M2C_UNK (*data_ov123_020de4fc)();
extern s32 data_ov123_020de500;
extern s32 data_ov123_020de520;
extern s32 data_ov123_020de528;
extern s32 data_ov123_020de554;
extern s32 data_ov123_020de564;
extern M2C_UNK data_ov123_020de628;

s32 func_ov123_020a58cc(void) {
    s32 temp_r0;
    s32 temp_r6;

    if (data_ov123_020de554 != 0) {
        temp_r6             = data_ov123_020de528;
        data_ov123_020de500 = 1;
        while ((data_ov123_020de528 >= 1) && (data_ov123_020de528 <= 5)) {
            func_0200ddf8(0x64);
        }
        func_0200ddf8(0x1F4);
        if (func_0200e18c(&data_ov123_020de628) == 0) {
            do {
                OS_WakeupThreadDirect(&data_ov123_020de628);
                OS_JoinThread(&data_ov123_020de628);
            } while (func_0200e18c(&data_ov123_020de628) == 0);
        }
        if (data_ov123_020de520 != 0) {
            data_ov123_020de4fc(data_ov123_020de520);
            data_ov123_020de520 = 0;
        }
        data_ov123_020de554 = 0;
        if (temp_r6 != data_ov123_020de528) {
            func_ov123_020a5858();
        }
    }
    if (data_ov123_020de564 > 0) {
        temp_r0             = func_ov123_020a8bd4();
        data_ov123_020de564 = 0;
        return temp_r0;
    }
    return -0xA;
}
