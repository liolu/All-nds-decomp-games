/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020169b0();                    /* extern */
extern void *data_020ca580;

s32 func_02002d9c(s32 arg0) {
    if (M2C_FIELD(data_020ca580, u8 *, 0x1BCE1) == 5) {
        if (M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0x4000) {
            return func_020169b0(arg0, 0);
        }
        return (arg0 * 0x30) + func_020169b0(0, 0);
    }
    if (M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0x4000) {
        return func_020169b0(arg0, 0);
    }
    return (arg0 * 0x4C) + func_020169b0(0, 0);
}
