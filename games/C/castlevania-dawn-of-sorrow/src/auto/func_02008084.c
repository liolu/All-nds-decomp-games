/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;
extern M2C_UNK data_020c0764;

void func_02008084(void) {
    s32 temp_r2;

    M2C_FIELD(data_0208ac20, s32 *, 0x9BF4) = 0;
    M2C_FIELD(&data_020c0764, s32 *, 0)     = (s32) (M2C_FIELD(&data_020c0764, s32 *, 0) | 1);
    M2C_FIELD(data_0208ac20, s32 *, 0x9BFC) = 0;
    temp_r2                                 = M2C_FIELD(data_0208ac20, s32 *, 0x9BFC);
    M2C_FIELD(&data_020c0764, s32 *, 4)     = (s32) ((s32) (temp_r2 + ((u32) (temp_r2 >> 0xB) >> 0x14)) >> 0xC);
}
