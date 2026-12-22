/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020027d8();                             /* extern */
u16 *func_02002d9c();                        /* extern */
extern void *data_020ca580;

s32 func_02002d24(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0x4000;
    if ((temp_r0 != 0) && (func_020027d8(temp_r0) == 0)) {
        return -1;
    }
    if ((arg0 & *func_02002d9c(0)) && (arg0 & *func_02002d9c(1))) {
        return 1;
    }
    return 0;
}
