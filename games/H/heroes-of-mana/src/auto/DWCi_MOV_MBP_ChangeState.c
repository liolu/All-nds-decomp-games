#include "m2c.h"

extern s16 *data_ov123_020e46e8;

void DWCi_MOV_MBP_ChangeState(s16 arg0) {
    *data_ov123_020e46e8 = arg0;
}
