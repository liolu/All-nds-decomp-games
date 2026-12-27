/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02169f3c;

s32 func_ov001_0213f8dc(s32 arg0) {
    if ((arg0 >= 0) && (arg0 <= 0xC)) {
        return (0x3C * arg0) + (s32) &data_ov001_02169f3c;
    }
    return 0;
}
