/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020df6fc;

void func_02010eb4(void *arg0) {
    M2C_FIELD(data_020df6fc, u8 *, 0x10) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(data_020df6fc, u8 *, 0x11) = (u8) M2C_FIELD(arg0, u8 *, 1);
}
