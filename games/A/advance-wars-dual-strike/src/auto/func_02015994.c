/* compiler: 1.2/b56 */
#include "m2c.h"

void func_02015994(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0)    = (s16) (M2C_FIELD(arg0, u16 *, 0x38) | M2C_FIELD(arg0, u16 *, 0x30));
    M2C_FIELD(arg1, s16 *, 0x40) = (s16) ((M2C_FIELD(arg0, u16 *, 0x38) + 1) | M2C_FIELD(arg0, u16 *, 0x30));
}
