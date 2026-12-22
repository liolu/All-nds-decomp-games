/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0209fae0();                             /* extern */
extern s32 data_020ea058;

u8 func_020a007c(s32 arg0) {
    return M2C_FIELD(((arg0 * 0xC) + func_0209fae0(data_020ea058)), u8 *, 9);
}
