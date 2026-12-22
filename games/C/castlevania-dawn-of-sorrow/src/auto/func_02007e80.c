/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

void func_02007e80(s8 arg0, s32 arg1, s16 arg2, s8 arg3) {
    M2C_FIELD(data_0208ac20, s8 *, 0x9BE8)  = 1;
    M2C_FIELD(data_0208ac20, s8 *, 0x9BE9)  = 1;
    M2C_FIELD(data_0208ac20, s8 *, 0x9BEB)  = arg0;
    M2C_FIELD(data_0208ac20, s32 *, 0x9BEC) = arg1;
    M2C_FIELD(data_0208ac20, s16 *, 0x9BF0) = arg2;
    M2C_FIELD(data_0208ac20, s8 *, 0x9BEA)  = arg3;
}
