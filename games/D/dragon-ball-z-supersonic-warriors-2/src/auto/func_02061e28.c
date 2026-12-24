/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 data_020d6254;
extern void *data_020d6258;

void func_02061e28(void) {
    if (data_020d6254 == 0xFF) {
        M2C_FIELD(data_020d6258, s16 *, 0x20) = 0;
    }
}
