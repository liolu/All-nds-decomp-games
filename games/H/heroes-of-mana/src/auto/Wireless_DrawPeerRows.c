#include "m2c.h"

M2C_UNK Wireless_DrawPeerRow(s32, M2C_UNK);          /* extern */

void Wireless_DrawPeerRows(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = arg0 + 3;
    var_r5  = 0;
    if (temp_r4 <= 0) {
        return;
    }
    do {
        Wireless_DrawPeerRow(var_r5, arg1);
        var_r5 += 1;
    } while (var_r5 < temp_r4);
}
