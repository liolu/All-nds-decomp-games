#include "m2c.h"

s32 func_020275e0(); /* extern */
s32 func_ov002_021aadb4();                          /* extern */
s32 func_ov002_021ab268();                       /* extern */
s32 func_ov002_021ab270();                          /* extern */
M2C_UNK func_ov002_021ab958();    /* extern */
extern M2C_UNK func_ov002_021ab6e8;
extern M2C_UNK func_ov002_021ab744;

s32 func_ov002_021ab8d4(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r7;
    s32 var_r8;

    temp_r5   = func_020275e0(7, 0x38, 8, &func_ov002_021ab6e8, &func_ov002_021ab744);
    temp_r4   = func_ov002_021aadb4();
    temp_r6   = func_ov002_021ab270();
    temp_r4_2 = func_ov002_021ab268(temp_r4);
    var_r7    = temp_r5;
    var_r8    = 0;
    do {
        func_ov002_021ab958(var_r7, var_r8, temp_r6, temp_r4_2);
        var_r8 += 1;
        var_r7 += 0x38;
    } while (var_r8 < 7);
    return temp_r5;
}
