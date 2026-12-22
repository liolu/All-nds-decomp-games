/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

void func_020046e0(s32 arg0) {
    if (arg0 == 0) {
        M2C_FIELD(data_020ca580, u8 *, 0x3678) = 0U;
        M2C_FIELD(data_020ca580, u8 *, 0x3698) = 2U;
    } else {
        M2C_FIELD(data_020ca580, u8 *, 0x3678) = 2U;
        M2C_FIELD(data_020ca580, u8 *, 0x3698) = 0U;
    }
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | M2C_FIELD(data_020ca580, u8 *, 0x3678);
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | M2C_FIELD(data_020ca580, u8 *, 0x3698);
}
