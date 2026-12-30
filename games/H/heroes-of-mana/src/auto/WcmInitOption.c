#include "m2c.h"

extern void *data_ov123_020df180;

void WcmInitOption(void) {
    M2C_FIELD(data_ov123_020df180, s32 *, 0x2264) = 0xAAA082;
}
