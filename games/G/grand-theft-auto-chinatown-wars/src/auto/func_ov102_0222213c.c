/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7f50(); /* extern */
s32 func_ov102_022220b0();                  /* extern */
extern M2C_UNK data_ov102_022278cc;

void func_ov102_0222213c(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 temp_r4;
    s32 var_r5;

    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020a6f30(arg0 + 0x50) != 0)) {
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp14, &data_ov102_022278cc);
        func_020b7f50(arg0 + 0x50, sp14, 0, 0, 0x21, sp10, spC);
    }
    var_r5  = 0;
    temp_r4 = arg0 + 0x98;
    do {
        func_ov102_022220b0(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov102_022220b0(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x68) != 0) {
        func_020a72ac(arg0 + 0x68, 0);
    }
    if (func_020a74d8(arg0 + 0x60) != 0) {
        func_020a72ac(arg0 + 0x60, 0);
    }
    func_02016c80(arg0 + 0x38);
}
