/* compiler: dsi/1.1 */
#include "m2c.h"

u16 func_0203c314();                     /* extern */
s32 func_0203c334();                                /* extern */

s32 func_0203c64c(void *arg0) {
    if (func_0203c334() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0xA) = func_0203c314(arg0, M2C_FIELD(arg0, u16 *, 0xA));
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
    return 1;
}
