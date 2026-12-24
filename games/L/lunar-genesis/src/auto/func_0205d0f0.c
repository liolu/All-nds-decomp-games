/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_0205d148();                                /* extern */
extern M2C_UNK data_02098c9e;

u16 func_0205d0f0(void) {
    return *((u16 *) ((s8 *) &data_02098c9e + (func_0205d148() * 0xC)));
}
