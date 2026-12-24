/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
#include "m2c.h"

extern M2C_UNK data_020c7a04;

u8 func_020286c8(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 5);
    if ((u32) temp_r1 < 0x25U) {
        return (u8) * ((u16 *) ((s8 *) &data_020c7a04 + (temp_r1 * 2)));
    }
    return 0U;
}
