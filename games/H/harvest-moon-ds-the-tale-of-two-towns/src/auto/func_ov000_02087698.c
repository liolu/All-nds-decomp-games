/* compiler: dsi/1.2 */
#include "m2c.h"

extern s32 data_ov000_0208ed88;

s32 func_ov000_02087698(s32 arg0, s32 arg1) {
    return data_ov000_0208ed88 + (arg0 << 0xA) + (arg1 * 8);
}
