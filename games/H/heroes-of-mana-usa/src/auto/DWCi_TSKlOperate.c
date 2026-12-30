#include "m2c.h"

extern s32 data_ov123_020e476c;

void DWCi_TSKlOperate(s32 arg0, s8 arg1) {
    M2C_FIELD((data_ov123_020e476c + (arg0 << 6)), s8 *, 0x38) = arg1;
}
