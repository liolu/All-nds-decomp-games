#include "m2c.h"

extern s32 data_ov123_020e1704;
extern s32 data_ov123_020e1708;

void DWC_SetMemFunc(s32 arg0, s32 arg1) {
    data_ov123_020e1708 = arg0;
    data_ov123_020e1704 = arg1;
}
