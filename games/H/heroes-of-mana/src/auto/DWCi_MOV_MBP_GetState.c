#include "m2c.h"

extern u16 *data_ov123_020e46e8;

u16 DWCi_MOV_MBP_GetState(void) {
    return *data_ov123_020e46e8;
}
