/* compiler: dsi/1.2 */
#include "m2c.h"

extern s8 data_ov001_0219e040;

void func_ov001_0212f5ac(u16 *arg0) {
    u16 temp_r1;

    temp_r1 = *arg0;
    if (((s32) temp_r1 >= 0x360) && ((s32) temp_r1 <= 0x36B)) {
        data_ov001_0219e040 |= 1;
        return;
    }
    if ((s32) temp_r1 < 0x206) {
        return;
    }
    if ((s32) temp_r1 <= 0x211) {
        data_ov001_0219e040 |= 2;
    }
}
