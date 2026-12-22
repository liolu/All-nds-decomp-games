/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u16 data_020b2eb0;
extern u16 data_020b2eb4;
extern M2C_UNK data_020e04a4;
extern void *data_020e0630;

void func_02053d9c(void) {
    M2C_FIELD(data_020e0630, M2C_UNK **, 0x260) = &data_020e04a4;
    M2C_FIELD(data_020e0630, u16 *, 0x268)      = (u16) data_020b2eb4;
    M2C_FIELD(data_020e0630, s32 *, 0x264)      = 5;
    M2C_FIELD(data_020e0630, M2C_UNK **, 0x26C) = &data_020e04a4;
    M2C_FIELD(data_020e0630, u16 *, 0x274)      = (u16) data_020b2eb0;
    M2C_FIELD(data_020e0630, s32 *, 0x270)      = 6;
    M2C_FIELD(data_020e0630, s32 *, 0x278)      = 0;
    M2C_FIELD(data_020e0630, s16 *, 0x280)      = 0;
    M2C_FIELD(data_020e0630, s32 *, 0x27C)      = 1;
}
