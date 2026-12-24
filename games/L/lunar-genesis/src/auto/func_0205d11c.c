/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0205d148();                                /* extern */
extern M2C_UNK data_02098c94;

s32 func_0205d11c(void) {
    return *((M2C_UNK *) ((s8 *) &data_02098c94 + (func_0205d148() * 0xC)));
}
