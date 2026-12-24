/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001440(u8);                              /* extern */
extern M2C_UNK data_020d515c;

u8 func_02001ed0(void) {
    return (u8) (func_02001440((u8) (M2C_FIELD(&data_020d515c, u8 *, 0x284) & 0xF)) + 3);
}
