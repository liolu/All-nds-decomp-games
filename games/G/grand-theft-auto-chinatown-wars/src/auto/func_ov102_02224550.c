/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020aa5f0();       /* extern */
s32 func_020be358(); /* extern */
s32 func_ov102_02223dc8();                  /* extern */
s32 func_ov102_02224c20();                          /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov102_02224550(void *arg0, s32 arg1) {
    s32 sp10[3];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov102_02224c20() != 0) {
        func_02002008(spC, 3);
        func_020a6cf8(sp10, arg0 + 0x1C);
        if (func_020be358(&data_021ebfe9, sp10, spC, 0) == 0) {
            var_r4 = 1;
        }
    }
    if (var_r4 != 0) {
        return 0;
    }
    func_020a6b2c(sp4, &data_021ec67c);
    temp_r4 = func_ov102_02223dc8(arg0 + 0xA0, arg1);
    func_02001970(sp0, 0x1000);
    temp_r4_2 = func_020aa5f0(temp_r4, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r4_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x124) = arg1;
        return 1;
    }
    return 0;
}
