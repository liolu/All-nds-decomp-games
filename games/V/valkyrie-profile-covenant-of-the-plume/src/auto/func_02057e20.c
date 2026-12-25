/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02057e20(void *arg0, void *arg1) {
    *(s64 *) ((u8 *) arg0 + 0x18) = *(s64 *) arg1;
    M2C_FIELD(arg0, u8 *, 0x20)   = M2C_FIELD(arg1, u8 *, 8);
}
