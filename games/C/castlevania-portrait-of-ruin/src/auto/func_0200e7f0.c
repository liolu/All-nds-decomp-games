/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200e818();                                /* extern */

s32 func_0200e7f0(void *arg0) {
    if (func_0200e818() != 0) {
        M2C_FIELD(arg0, u16 *, 0x80) = (u16) (M2C_FIELD(arg0, u16 *, 0x80) & ~1);
        return 1;
    }
    return 0;
}
