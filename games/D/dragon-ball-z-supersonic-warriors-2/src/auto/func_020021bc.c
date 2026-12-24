/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001440(u16);                             /* extern */
extern M2C_UNK data_020d535c;

u8 func_020021bc(void) {
    return (u8) (func_02001440(M2C_FIELD(&data_020d535c, u16 *, 0x82)) + 7);
}
