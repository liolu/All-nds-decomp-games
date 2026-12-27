/* compiler: dsi/1.2 */
#include "m2c.h"

extern s32 data_ov000_0208ed24;

u8 func_ov000_0207ff08(s32 arg0) {
    return M2C_FIELD((data_ov000_0208ed24 + (arg0 << 8)), u8 *, 0xE7);
}
