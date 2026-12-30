#include "m2c.h"
extern u8 data_ov123_020dcca8[];
void *DWCi_GetConnectionInfoByIdx(s32 arg0) {
    return data_ov123_020dcca8 + (arg0 * 8);
}
