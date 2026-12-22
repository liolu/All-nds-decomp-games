/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020152c0();                                /* extern */
extern void *data_020ca580;

void func_02015170(s8 arg0) {
    if (func_020152c0() == 0) {
        return;
    }
    M2C_FIELD(data_020ca580, s8 *, 0x15) = arg0;
    M2C_FIELD(data_020ca580, s8 *, 0x16) = 0;
}
