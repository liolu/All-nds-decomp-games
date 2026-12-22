/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_0202a350();      /* extern */
s16 func_0202a5a0();          /* extern */
M2C_UNK func_0202b670(); /* extern */
M2C_UNK func_0202d760();                         /* extern */
M2C_UNK func_0202d8d8();                         /* extern */
M2C_UNK func_0202da58();                         /* extern */

void func_0202b44c(s32 arg0, M2C_UNK arg1) {
    s16 temp_r0;
    s32 temp_r4;
    s32 var_r7;
    s32 var_r8;
    void *temp_r1;

    var_r7 = 0;
    do {
        temp_r4 = arg0 + 0x23004 + (var_r7 << 8);
        func_0202d760(temp_r4);
        func_0202b670(arg0, temp_r4, arg1, 0, var_r7, func_0202a350(arg0, arg1, 0, var_r7), 1, 0x100, 0, arg0);
        func_0202d8d8(temp_r4);
        func_0202da58(temp_r4);
        var_r8 = 0;
    loop_2:
        temp_r0 = func_0202a5a0(arg0, arg1, var_r7, var_r8);
        temp_r1 = arg0 + (var_r7 << 8) + (var_r8 * 2) + 0x23000;
        var_r8 += 1;
        M2C_FIELD(temp_r1, s16 *, 0xB4) = temp_r0;
        if (var_r8 < 0xC) {
            goto loop_2;
        }
        var_r7 += 1;
    } while (var_r7 < 0x5B);
}
