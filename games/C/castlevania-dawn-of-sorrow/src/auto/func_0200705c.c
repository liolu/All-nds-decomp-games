/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02007104();            /* extern */
extern void *data_0208ac20;

s32 func_0200705c(M2C_UNK arg0, M2C_UNK arg1) {
    return (func_02007104(arg0, arg1, M2C_FIELD(data_0208ac20, u8 *, 0x36645)) >> 6) & 0xF;
}
