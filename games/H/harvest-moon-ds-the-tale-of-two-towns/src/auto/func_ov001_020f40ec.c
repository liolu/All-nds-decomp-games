/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0217b8a0;

s32 func_ov001_020f40ec(s32 arg0) {
    if (arg0 < 0x100) {
        return (0x4C * arg0) + (s32) &data_ov001_0217b8a0;
    }
    return 0;
}
