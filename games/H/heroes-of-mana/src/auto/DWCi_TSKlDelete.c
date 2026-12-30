#include "m2c.h"

void DWCi_QUElPushBack(s32, s32);                 /* extern */
extern s32 data_ov123_020e478c;

void DWCi_TSKlDelete(s32 arg0, s32 arg1) {
    DWCi_QUElPushBack(M2C_FIELD((data_ov123_020e478c + (arg0 << 6)), s32 *, 4), arg1);
}
