/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02001058();                             /* extern */
extern s32 data_ov001_02186114;
extern s32 data_ov001_0218611c;

s32 func_ov001_020fa330(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = 0x60 - data_ov001_02186114;
    if ((func_02001058(arg0 - (0x80 - data_ov001_0218611c)) < 0x80) && (func_02001058(arg1 - temp_r4) < 0x60)) {
        return 1;
    }
    return 0;
}
