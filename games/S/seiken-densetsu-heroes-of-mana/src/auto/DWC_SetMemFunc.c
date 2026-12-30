#include "m2c.h"

extern s32 data_ov123_020dcbfc;
extern s32 data_ov123_020dcc00;

void DWC_SetMemFunc(s32 arg0, s32 arg1) {
    data_ov123_020dcc00 = arg0;
    data_ov123_020dcbfc = arg1;
}
