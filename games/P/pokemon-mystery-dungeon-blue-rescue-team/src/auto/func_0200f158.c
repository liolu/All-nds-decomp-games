/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0200e0fc();                                /* extern */
extern void *data_020df6f8;

void func_0200f158(void) {
    if (func_0200e0fc() != 0) {
        M2C_FIELD(data_020df6f8, s8 *, 0x328) = 1;
    }
}
