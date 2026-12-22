/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02043d08(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s16 *, 0xC8) > 0) {
        M2C_FIELD(arg0, s16 *, 0xC8) = 0;
        M2C_FIELD(arg0, s16 *, 0xCA) = (s16) (M2C_FIELD(arg0, s16 *, 0xCA) + 0xD);
    }
}
