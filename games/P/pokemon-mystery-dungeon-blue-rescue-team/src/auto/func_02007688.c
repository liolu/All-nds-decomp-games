/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020decf8;

void func_02007688(s32 arg0) {
    s32 temp_r0;

    M2C_FIELD(data_020decf8, s32 *, 0x234) = (s32) (M2C_FIELD(data_020decf8, s32 *, 0x234) + arg0);
    temp_r0                                = M2C_FIELD(data_020decf8, s32 *, 0x234);
    if (temp_r0 > 0x1869F) {
        M2C_FIELD(data_020decf8, s32 *, 0x234) = 0x1869F;
        return;
    }
    if (temp_r0 < 0) {
        M2C_FIELD(data_020decf8, s32 *, 0x234) = 0;
    }
}
