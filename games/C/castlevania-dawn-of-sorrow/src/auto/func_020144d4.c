/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

void func_020144d4(void) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(data_0208ac20, u8 *, 8);
    if (temp_r1 == 0x17) {
        return;
    }
    M2C_FIELD(data_0208ac20, u8 *, 8)   = (u8) (temp_r1 + 1);
    M2C_FIELD(data_0208ac20, u8 *, 0xA) = 0U;
    M2C_FIELD(data_0208ac20, u8 *, 9)   = (u8) M2C_FIELD(data_0208ac20, u8 *, 0xA);
}
