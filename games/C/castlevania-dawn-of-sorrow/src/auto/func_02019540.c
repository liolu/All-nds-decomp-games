/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

s32 func_02019540(void *arg0) {
    if (!(M2C_FIELD(data_0208ac20, s32 *, 0x3661C) & 0x100000)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(data_0208ac20, s32 *, 0x368BC));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(data_0208ac20, s32 *, 0x368C0));
    return 1;
}
