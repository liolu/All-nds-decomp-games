/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02024c7c();                          /* extern */
extern void *data_0208ac20;

s32 func_0203c004(void) {
    void *temp_r4;

    temp_r4 = data_0208ac20 + 0x37828;
    if (func_02024c7c((u8) M2C_FIELD(data_0208ac20, u16 *, 0x36640), (u8) M2C_FIELD(data_0208ac20, u16 *, 0x36642)) >= 0) {
        return 0;
    }
    if (M2C_FIELD(data_0208ac20, s32 *, 0x3661C) & 0x10000000) {
        return 0;
    }
    if (((M2C_FIELD(data_0208ac20, u8 *, 0x10) == 0) || (M2C_FIELD(data_0208ac20, u8 *, 0x11) == 0)) &&
        (M2C_FIELD(data_0208ac20, s32 *, 0x9BAC) & 4) &&
        (M2C_FIELD(temp_r4, u8 *, 0x2A8) == M2C_FIELD(temp_r4, u8 *, 0x2A9))) {
        return 1;
    }
    return 0;
}
