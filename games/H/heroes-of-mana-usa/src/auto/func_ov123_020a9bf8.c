/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK OS_JoinThread(M2C_UNK *);                   /* extern */
M2C_UNK OS_WakeupThreadDirect(M2C_UNK *);           /* extern */
s32 func_0200dd3c(M2C_UNK *);                       /* extern */
M2C_UNK func_0200e0a4(s32);                         /* extern */
M2C_UNK func_ov123_020a9b84();                      /* extern */
s32 func_ov123_020acf00();                          /* extern */
extern M2C_UNK (*data_ov123_020e301c)();
extern s32 data_ov123_020e3020;
extern s32 data_ov123_020e3040;
extern s32 data_ov123_020e3048;
extern s32 data_ov123_020e3074;
extern s32 data_ov123_020e3084;
extern M2C_UNK data_ov123_020e3148;

s32 func_ov123_020a9bf8(void) {
    s32 temp_r0;
    s32 temp_r6;

    if (data_ov123_020e3074 != 0) {
        temp_r6             = data_ov123_020e3048;
        data_ov123_020e3020 = 1;
        while ((data_ov123_020e3048 >= 1) && (data_ov123_020e3048 <= 5)) {
            func_0200e0a4(0x64);
        }
        func_0200e0a4(0x1F4);
        if (func_0200dd3c(&data_ov123_020e3148) == 0) {
            do {
                OS_WakeupThreadDirect(&data_ov123_020e3148);
                OS_JoinThread(&data_ov123_020e3148);
            } while (func_0200dd3c(&data_ov123_020e3148) == 0);
        }
        if (data_ov123_020e3040 != 0) {
            data_ov123_020e301c(data_ov123_020e3040);
            data_ov123_020e3040 = 0;
        }
        data_ov123_020e3074 = 0;
        if (temp_r6 != data_ov123_020e3048) {
            func_ov123_020a9b84();
        }
    }
    if (data_ov123_020e3084 > 0) {
        temp_r0             = func_ov123_020acf00();
        data_ov123_020e3084 = 0;
        return temp_r0;
    }
    return -0xA;
}
