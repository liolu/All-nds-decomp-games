/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200ca04();                       /* extern */
s32 func_ov001_020c97f0();                          /* extern */
extern M2C_UNK data_02052698;

s32 func_ov001_020b62fc(void) {
    if (func_0200ca04(&data_02052698) != -1) {
        return 0;
    }
    if (func_ov001_020c97f0() == 1) {
        return 1;
    }
    return 0;
}
