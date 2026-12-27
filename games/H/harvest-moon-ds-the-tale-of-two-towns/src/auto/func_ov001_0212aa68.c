/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_02051a5c;

void func_ov001_0212aa68(void) {
    if (func_ov001_0212fde0(0xEE2) != 0) {
        data_02051a5c = 0;
        return;
    }
    if (func_ov001_0212fde0(0xEE4) != 0) {
        data_02051a5c = 1;
        return;
    }
    if (func_ov001_0212fde0(0xEE6) != 0) {
        data_02051a5c = 2;
        return;
    }
    if (func_ov001_0212fde0(0xEE7) != 0) {
        data_02051a5c = 3;
        return;
    }
    if (func_ov001_0212fde0(0xEE8) != 0) {
        data_02051a5c = 4;
    }
}
