/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

void func_02014510(u8 arg0) {
    if (M2C_FIELD(data_0208ac20, u8 *, 8) == 0x17) {
        return;
    }
    M2C_FIELD(data_0208ac20, u8 *, 8)   = arg0;
    M2C_FIELD(data_0208ac20, u8 *, 0xA) = 0U;
    M2C_FIELD(data_0208ac20, u8 *, 9)   = (u8) M2C_FIELD(data_0208ac20, u8 *, 0xA);
}
