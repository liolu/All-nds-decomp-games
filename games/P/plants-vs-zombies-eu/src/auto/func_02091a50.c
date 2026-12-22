/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02034300();                         /* extern */

void func_02091a50(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
        func_02034300(M2C_FIELD(arg0, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, u8 *, 0x14)  = 0U;
}
