/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 data_020d6060;
extern void *data_020d6064;

void func_02037240(void) {
    if (data_020d6060 == 0xFF) {
        M2C_FIELD(data_020d6064, u8 *, 0x84C) = (u8) (M2C_FIELD(data_020d6064, u8 *, 0x84C) & ~2);
    }
}
