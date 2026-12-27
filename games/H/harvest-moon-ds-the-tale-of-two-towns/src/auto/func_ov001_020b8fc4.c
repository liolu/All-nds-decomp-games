/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200bf78();                                /* extern */
s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
s32 func_0200ca04();                       /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_02052698;
extern u8 data_0205a6ac;

s32 func_ov001_020b8fc4(void) {
    s32 var_r4;

    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x51E) != 0) {
        return 0;
    }
    if (data_0205a6ac != 9) {
        return 0;
    }
    if (func_ov001_0212fde0(0x52B) != 0) {
        return 0;
    }
    if (func_0200bf78() < 0x64) {
        return 0;
    }
    if (func_0200ca04(&data_02052698) != -1) {
        return 0;
    }
    if (func_0200c114() != 6) {
        return 0;
    }
    var_r4 = 0;
    if (func_0200c124(0x18, 0, 0x1D, 0) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
