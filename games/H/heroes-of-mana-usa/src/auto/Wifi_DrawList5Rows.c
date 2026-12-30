#include "m2c.h"

M2C_UNK Wifi_DrawList5Row(s32, M2C_UNK, s32);     /* extern */

void Wifi_DrawList5Rows(s32 arg0, M2C_UNK arg1) {
    s32 temp_r5;
    s32 var_r6;

    temp_r5 = arg0 + 2;
    var_r6  = 0;
    if (temp_r5 <= 0) {
        return;
    }
    do {
        Wifi_DrawList5Row(var_r6, arg1, 0);
        var_r6 += 1;
    } while (var_r6 < temp_r5);
}
