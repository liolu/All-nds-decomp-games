#include "m2c.h"

M2C_UNK DWCi_ARClRelease(s32);                   /* extern */
extern M2C_UNK data_ov123_020e4718;

void DWCi_CEINlRelease(s32 arg0) {
    DWCi_ARClRelease(*(&data_ov123_020e4718 + arg0));
    *(&data_ov123_020e4718 + arg0) = 0;
}
