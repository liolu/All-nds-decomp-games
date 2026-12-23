/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02052a38();                                /* extern */

s32 func_02051da0(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_02052a38();
    switch (temp_r0) {                              /* irregular */
        case 10:
            if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x1A0) >= 3) {
                return 1;
            }
            return 0;
        case 11:
            if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x1A0) >= 0xC) {
                return 1;
            }
            return 0;
        case 12:
            if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x1A0) >= 7) {
                return 1;
            }
            return 0;
        default:
            return 1;
    }
}
