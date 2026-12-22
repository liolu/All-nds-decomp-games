/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020152c0();                                /* extern */
extern void *data_020ca580;

void func_0201512c(void) {
    if (func_020152c0() == 0) {
        return;
    }
    M2C_FIELD(data_020ca580, u8 *, 0x15) = (u8) (M2C_FIELD(data_020ca580, u8 *, 0x15) + 1);
    M2C_FIELD(data_020ca580, s8 *, 0x16) = 0;
}
