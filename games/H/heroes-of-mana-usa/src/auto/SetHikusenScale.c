/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

void SetHikusenScale(void *arg0) {

    M2C_FIELD(arg0, s32 *, 0) = 0x199;
    M2C_FIELD(arg0, s32 *, 4) = 0x199;
    M2C_FIELD(arg0, s32 *, 8) = 0x199;
}
