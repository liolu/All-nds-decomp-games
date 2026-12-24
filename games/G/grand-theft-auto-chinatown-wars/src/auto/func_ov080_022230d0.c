/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020aced0();                            /* extern */
M2C_UNK func_020ad194();                            /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov080_02223150();              /* extern */

void func_ov080_022230d0(s32 arg0) {
    M2C_UNK sp10;
    M2C_UNK spC;
    s32 temp_r4;
    s32 var_r5;

    if (func_020a74d8(arg0 + 0x68) != 0) {
        func_020b7d30(arg0 + 0x68, 0x78);
        func_02002008(&spC, 1);
        func_02002008(&sp10, 0x28);
        func_020b7f50(arg0 + 0x68, arg0 + 0x78, 0, 0, 0x20000200, &sp10, &spC);
    }
    var_r5  = 0;
    temp_r4 = arg0 + 0x24;
    do {
        func_ov080_02223150(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_ov080_02223150(temp_r4, var_r5);
            func_020ad194();
            func_ov080_02223150(temp_r4, var_r5);
            func_020aced0();
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
