/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK MI_CpuCopy8(s32, s32, s32);                 /* extern */
M2C_UNK MI_CpuFill8(s32, s32, s32);                 /* extern */
M2C_UNK MIi_CpuCopy32(s32, s32, s32);               /* extern */
s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
s32 func_ov123_02063f34(s32, s32, s32);             /* extern */
s32 func_ov123_020a91d4();                          /* extern */
extern s32 data_ov123_020de518;
extern s32 data_ov123_020de51c;
extern s32 data_ov123_020de53c;
extern s32 data_ov123_020de548;

s32 func_ov123_020a8f24(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4             = func_02010560();
    data_ov123_020de548 = arg2;
    if (arg1 != 0) {
        MI_CpuCopy8(arg1, data_ov123_020de518, 0x60);
    } else {
        MI_CpuFill8(data_ov123_020de518, 0, 0x60);
    }
    MIi_CpuCopy32(arg0, data_ov123_020de53c, 0xC0);
    if (func_ov123_020a91d4() == 1) {
        data_ov123_020de51c = 8;
        func_02010574(temp_r4);
        return 1;
    }
    if ((data_ov123_020de51c == 3) &&
        (func_ov123_02063f34(data_ov123_020de53c, data_ov123_020de518, data_ov123_020de548) == 3)) {
        data_ov123_020de51c = 8;
        func_02010574(temp_r4);
        return 1;
    }
    func_02010574(temp_r4);
    return 0;
}
