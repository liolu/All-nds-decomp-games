/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u16 data_020b2eb0;
extern u16 data_020b2eb4;
extern M2C_UNK data_020e04a4;
extern void *data_020e0638;

void func_02054d70(void) {
    M2C_FIELD(data_020e0638, M2C_UNK **, 0x26C) = &data_020e04a4;
    M2C_FIELD(data_020e0638, u16 *, 0x274)      = (u16) data_020b2eb4;
    M2C_FIELD(data_020e0638, s32 *, 0x270)      = 3;
    M2C_FIELD(data_020e0638, M2C_UNK **, 0x278) = &data_020e04a4;
    M2C_FIELD(data_020e0638, u16 *, 0x280)      = (u16) data_020b2eb0;
    M2C_FIELD(data_020e0638, s32 *, 0x27C)      = 4;
    M2C_FIELD(data_020e0638, s32 *, 0x284)      = 0;
    M2C_FIELD(data_020e0638, s16 *, 0x28C)      = 0;
    M2C_FIELD(data_020e0638, s32 *, 0x288)      = 1;
}
