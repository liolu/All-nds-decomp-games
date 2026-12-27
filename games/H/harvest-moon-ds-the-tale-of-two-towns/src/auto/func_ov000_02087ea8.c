/* compiler: dsi/1.2 */
#include "m2c.h"

extern s32 data_ov000_0208edc4;

void func_ov000_02087ea8(s32 arg0, s8 arg1) {
    M2C_FIELD((data_ov000_0208edc4 + (arg0 << 6)), s8 *, 0x38) = arg1;
}
