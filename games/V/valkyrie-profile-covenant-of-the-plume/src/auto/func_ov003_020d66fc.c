/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020bcc00;

void func_ov003_020d66fc(void *arg0, s16 arg1) {
    s32 *g = (s32 *) &data_020bcc00;

    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(g, s32 *, 0xA60);
    M2C_FIELD(arg0, s16 *, 0x74) = arg1;
    M2C_FIELD(arg0, s8 *, 0x77)  = 0;
    M2C_FIELD(arg0, s8 *, 0x76)  = M2C_FIELD(arg0, s8 *, 0x77);
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
}
