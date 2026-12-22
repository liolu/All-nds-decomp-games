/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02007090();            /* extern */
extern void *data_0208ac20;

s32 func_02006ff8(M2C_UNK arg0, M2C_UNK arg1) {
    return (func_02007090(arg0, arg1, M2C_FIELD(data_0208ac20, u8 *, 0x36645)) >> 6) & 0xF;
}
