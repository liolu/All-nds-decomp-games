#include "m2c.h"

extern s32 data_ov123_020dcbf4;
extern s32 data_ov123_020dcbf8;

void func_ov123_02095314(s32 arg0, s32 arg1) {
    if (data_ov123_020dcbf4 != 9) {
        data_ov123_020dcbf4 = arg0;
        data_ov123_020dcbf8 = arg1;
    }
}
