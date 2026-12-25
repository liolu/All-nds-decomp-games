/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02021d54(void *arg0) {
    s32 temp_r2;
    u16 i;

    M2C_FIELD(arg0, s16 *, 6)    = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    for (i = 0; i < M2C_FIELD(arg0, u16 *, 0xC); i++) {
        temp_r2                                                       = i * 0x18;
        *(s16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + temp_r2)         = 0;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + temp_r2), s32 *, 8)    = 0;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + temp_r2), s32 *, 0xC)  = 0;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + temp_r2), s32 *, 0x10) = 0;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + temp_r2), s32 *, 0x14) = 0;
    }
}
