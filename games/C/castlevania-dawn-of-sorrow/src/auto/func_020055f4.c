/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

void func_020055f4(s32 arg0) {
    if (arg0 == 0) {
        M2C_FIELD(data_0208ac20, u8 *, 0x5168) = 0U;
        M2C_FIELD(data_0208ac20, u8 *, 0x5188) = 2U;
    } else {
        M2C_FIELD(data_0208ac20, u8 *, 0x5168) = 2U;
        M2C_FIELD(data_0208ac20, u8 *, 0x5188) = 0U;
    }
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | M2C_FIELD(data_0208ac20, u8 *, 0x5168);
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | M2C_FIELD(data_0208ac20, u8 *, 0x5188);
}
