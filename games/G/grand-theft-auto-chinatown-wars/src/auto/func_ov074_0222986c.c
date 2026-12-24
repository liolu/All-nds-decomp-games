/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov074_02226844();                   /* extern */
s32 func_ov074_022272a4();                          /* extern */
M2C_UNK func_ov074_022272b0();                      /* extern */
M2C_UNK func_ov074_022272f8();              /* extern */
s32 func_ov074_02227300();                       /* extern */
s32 func_ov074_02227304();                  /* extern */
s32 func_ov074_0222730c();                       /* extern */
M2C_UNK func_ov074_02227310();              /* extern */
s32 func_ov074_02227318();                       /* extern */
s32 func_ov074_0222731c();                  /* extern */
s32 func_ov074_02227324();                       /* extern */
s32 func_ov074_02227328();                  /* extern */
s32 func_ov074_02227330();                       /* extern */

void func_ov074_0222986c(s32 arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r4_5;

    func_020af454();
    var_r4 = 0;
    if (func_ov074_02227300(arg0 + 0x20) > 0) {
        temp_r6 = arg0 + 0x20;
        do {
            func_ov074_022272f8(temp_r6, var_r4);
            if (func_ov074_022272a4() != 0) {
                func_ov074_022272f8(temp_r6, var_r4);
                func_ov074_022272b0();
            }
            var_r4 += 1;
        } while (var_r4 < func_ov074_02227300(temp_r6));
    }
    var_r4_2 = 0;
    if (func_ov074_0222730c(arg0 + 0x1E8) > 0) {
        do {
            func_ov074_02227304(arg0 + 0x1E8, var_r4_2);
            if (func_020a74d8() != 0) {
                func_020a72ac(func_ov074_02227304(arg0 + 0x1E8, var_r4_2), 0);
            }
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov074_0222730c(arg0 + 0x1E8));
    }
    func_ov074_02226844(arg0 + 0x210);
    var_r4_3 = 0;
    if (func_ov074_02227318(arg0 + 0x288) > 0) {
        do {
            func_ov074_02227310(arg0 + 0x288, var_r4_3);
            if (func_ov074_022272a4() != 0) {
                func_ov074_02227310(arg0 + 0x288, var_r4_3);
                func_ov074_022272b0();
            }
            var_r4_3 += 1;
        } while (var_r4_3 < func_ov074_02227318(arg0 + 0x288));
    }
    var_r4_4 = 0;
    if (func_ov074_02227324(arg0 + 0x534) > 0) {
        do {
            func_ov074_0222731c(arg0 + 0x534, var_r4_4);
            if (func_020a74d8() != 0) {
                func_020a72ac(func_ov074_0222731c(arg0 + 0x534, var_r4_4), 0);
            }
            var_r4_4 += 1;
        } while (var_r4_4 < func_ov074_02227324(arg0 + 0x534));
    }
    var_r4_5 = 0;
    if (func_ov074_02227330(arg0 + 0x554) > 0) {
        do {
            func_ov074_02227328(arg0 + 0x554, var_r4_5);
            if (func_020a74d8() != 0) {
                func_020a72ac(func_ov074_02227328(arg0 + 0x554, var_r4_5), 0);
            }
            var_r4_5 += 1;
        } while (var_r4_5 < func_ov074_02227330(arg0 + 0x554));
    }
}
