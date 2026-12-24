/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020d90a8;

u8 func_02083c5c(void) {
    return (u8) (M2C_FIELD(&data_020d90a8, u8 *, 5) & 0xF);
}
