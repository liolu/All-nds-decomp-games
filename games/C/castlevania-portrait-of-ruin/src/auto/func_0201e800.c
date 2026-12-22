/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_0201e800(void *arg0) {
    if (!(M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0x100000)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(data_020ca580, s32 *, 0x1B7B8));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(data_020ca580, s32 *, 0x1B7BC));
    return 1;
}
