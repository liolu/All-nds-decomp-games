/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK func_02010434(s32, s32, s32);                 /* extern */
M2C_UNK func_020103a0(s32, s32, s32);                 /* extern */
M2C_UNK func_020102c4(s32, s32, s32);               /* extern */
s32 func_0200fa98();                                /* extern */
M2C_UNK func_0200faac(s32);                         /* extern */
s32 func_ov123_02068034(s32, s32, s32);             /* extern */
s32 func_ov123_020a9754();                          /* extern */
extern s32 data_ov123_020e2fcc;
extern s32 data_ov123_020e2fd8;
extern s32 data_ov123_020e2fe0;
extern s32 data_ov123_020e2fe4;

s32 func_ov123_020a9458(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4             = func_0200fa98();
    data_ov123_020e2fcc = arg2;
    if (arg1 != 0) {
        func_02010434(arg1, data_ov123_020e2fe4, 0x50);
    } else {
        func_020103a0(data_ov123_020e2fe4, 0, 0x50);
    }
    func_020102c4(arg0, data_ov123_020e2fe0, 0xC0);
    if (func_ov123_020a9754() == 1) {
        data_ov123_020e2fd8 = 8;
        func_0200faac(temp_r4);
        return 1;
    }
    if ((data_ov123_020e2fd8 == 3) &&
        (func_ov123_02068034(data_ov123_020e2fe0, data_ov123_020e2fe4, data_ov123_020e2fcc) == 3)) {
        data_ov123_020e2fd8 = 8;
        func_0200faac(temp_r4);
        return 1;
    }
    func_0200faac(temp_r4);
    return 0;
}
