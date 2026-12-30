#include "m2c.h"

M2C_UNK Sally_RenderSkillRowNames(s32, M2C_UNK, s32);     /* extern */

void Sally_RedrawSkillRowNames(s32 arg0, M2C_UNK arg1) {
    s32 temp_r5;
    s32 var_r6;

    temp_r5 = arg0 + 2;
    var_r6  = 0;
    if (temp_r5 <= 0) {
        return;
    }
    do {
        Sally_RenderSkillRowNames(var_r6, arg1, 0);
        var_r6 += 1;
    } while (var_r6 < temp_r5);
}
