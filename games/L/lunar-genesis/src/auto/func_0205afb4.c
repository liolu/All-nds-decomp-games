/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_0205afe0();                                /* extern */
extern M2C_UNK data_02092a5c;

s16 func_0205afb4(void) {
    return *((u16 *) ((s8 *) &data_02092a5c + (func_0205afe0() * 0x1C)));
}
