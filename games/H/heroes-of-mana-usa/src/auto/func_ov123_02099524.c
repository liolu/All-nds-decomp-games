#include "m2c.h"

extern s32 data_ov123_020e16fc;
extern s32 data_ov123_020e1700;

void func_ov123_02099524(s32 arg0, s32 arg1) {
    if (data_ov123_020e16fc != 9) {
        data_ov123_020e16fc = arg0;
        data_ov123_020e1700 = arg1;
    }
}
