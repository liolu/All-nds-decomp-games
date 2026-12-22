/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207da74();                                /* extern */

u8 func_0207deb0(s32 arg0) {
    return (u8) M2C_FIELD((func_0207da74() + (arg0 * 4)), s32 *, 0x14);
}
