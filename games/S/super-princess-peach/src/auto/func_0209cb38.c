/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209ca84(void *, u8, u8);                  /* extern */

s32 func_0209cb38(void *arg0) {
    u16 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0xF17E) & 1) {
        temp_r2 = M2C_FIELD(arg0, u16 *, 0xF184);
        if ((temp_r2 != 0) && (temp_r2 != 0)) {
            return func_0209ca84(arg0, (u8) M2C_FIELD(arg0, u16 *, 0xF180), (u8) M2C_FIELD(arg0, u16 *, 0xF182));
        }
    }
    return -1;
}
