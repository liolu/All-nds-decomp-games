#include "m2c.h"

extern s32 data_ov123_020df20c;

void CPS_SetScavengerCallback(s32 arg0) {
    data_ov123_020df20c = arg0;
}
