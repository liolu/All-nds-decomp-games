/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02048548(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0xE) = (s16) ((M2C_FIELD(arg0, u8 *, 2) << 8) | M2C_FIELD(arg0, u8 *, 3));
}
