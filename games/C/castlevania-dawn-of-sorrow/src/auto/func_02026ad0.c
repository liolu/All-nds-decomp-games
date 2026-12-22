/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

void func_02026ad0(s8 arg0, s8 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(data_0208ac20, s8 *, 0x368C6)  = arg0;
    M2C_FIELD(data_0208ac20, s8 *, 0x368C7)  = arg1;
    M2C_FIELD(data_0208ac20, s16 *, 0x368C8) = arg2;
    M2C_FIELD(data_0208ac20, s16 *, 0x368CA) = arg3;
}
