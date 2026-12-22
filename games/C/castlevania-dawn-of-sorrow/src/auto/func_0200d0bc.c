/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0208ac20;

void func_0200d0bc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x98) =
        (s32) M2C_FIELD(M2C_FIELD((data_0208ac20 + (M2C_FIELD(arg0, s16 *, 0x68) * 0x10)), void **, 0x5A8C), s32 *, 8);
    M2C_FIELD(arg0, s16 *, 0xA0) = 0;
}
