/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

void func_0202e758(s16 arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(data_0208ac20, s16 *, 0x36D4C) = arg0;
    M2C_FIELD(data_0208ac20, s8 *, 0x36D4E)  = arg1;
    M2C_FIELD(data_0208ac20, s8 *, 0x36D4F)  = arg2;
}
