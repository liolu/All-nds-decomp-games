/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80f8();                   /* extern */
M2C_UNK func_020aabd0();                         /* extern */
M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov090_02221644();                      /* extern */
M2C_UNK func_ov090_022216c4();                   /* extern */
M2C_UNK func_ov090_02221850();                   /* extern */
M2C_UNK func_ov090_022230e0();                      /* extern */
M2C_UNK func_ov090_02223c00();                      /* extern */
M2C_UNK func_ov090_02223db8();              /* extern */
s32 func_ov090_02223dc0();                       /* extern */
M2C_UNK func_ov090_02223dc4();              /* extern */
s32 func_ov090_02223dd0();                       /* extern */
M2C_UNK func_ov090_022242f4();              /* extern */
s32 func_ov090_02224300();                       /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov090_02225b44(s32 arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_020af454();
    func_020a80f8(&data_021ec7a8);
    if (func_020aac08(arg0 + 0x110) != 0) {
        func_020aabfc(arg0 + 0x110, 0);
        func_020aabd0(arg0 + 0x110);
    }
    func_ov090_022216c4(arg0 + 0x114);
    func_ov090_02221850(arg0 + 0xB80);
    var_r4 = 0;
    if (func_ov090_02223dc0(arg0 + 0x1C) > 0) {
        temp_r6 = arg0 + 0x1C;
        do {
            func_ov090_02223db8(temp_r6, var_r4);
            func_ov090_02221644();
            var_r4 += 1;
        } while (var_r4 < func_ov090_02223dc0(temp_r6));
    }
    var_r4_2 = 0;
    if (func_ov090_02223dd0(arg0 + 0x150) > 0) {
        do {
            func_ov090_02223dc4(arg0 + 0x150, var_r4_2);
            func_ov090_022230e0();
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov090_02223dd0(arg0 + 0x150));
    }
    var_r4_3 = 0;
    if (func_ov090_02224300(arg0 + 0x750) > 0) {
        do {
            func_ov090_022242f4(arg0 + 0x750, var_r4_3);
            func_ov090_02223c00();
            var_r4_3 += 1;
        } while (var_r4_3 < func_ov090_02224300(arg0 + 0x750));
    }
}
