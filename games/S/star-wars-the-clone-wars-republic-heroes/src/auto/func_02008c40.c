/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006c0c();                            /* extern */
s32 func_02008284();                                /* extern */
M2C_UNK func_02008d9c();                      /* extern */
M2C_UNK func_02008da8();                      /* extern */
s32 func_020092f8();                                /* extern */
s32 func_0200d35c();                                /* extern */
M2C_UNK func_02066290();              /* extern */
M2C_UNK func_020662d4();              /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_020855d8();                         /* extern */
M2C_UNK func_02085698();                    /* extern */
s32 func_020883a0();                   /* extern */
M2C_UNK func_0208844c();                         /* extern */
extern M2C_UNK data_020ba0a0;

s32 func_02008c40(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r5;

    func_02006c0c();
    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 0x404C3A01:
            var_r1 = func_0206ab28(0x24);
            if (var_r1 != 0) {
                var_r1 = func_020092f8();
            }
            func_020662d4(&data_020ba0a0, var_r1);
            func_02008d9c(arg0);
            func_02008da8(arg0);
            return 0;
        case 0x405E5282:
            temp_r0 = func_0206ab28(0x758);
            var_r5  = temp_r0;
            if (var_r5 != 0) {
                var_r5 = func_020883a0(temp_r0, 4, 2);
            }
            var_r1_2 = func_0206ab28(0x20);
            if (var_r1_2 != 0) {
                var_r1_2 = func_02008284();
            }
            func_020662d4(&data_020ba0a0, var_r1_2);
            if (var_r5 != 0) {
                func_0208844c(var_r5);
                func_0206ab7c(var_r5);
            }
            func_020855d8(M2C_FIELD(arg0, s32 *, 0x18));
            func_02085698(M2C_FIELD(arg0, s32 *, 0x18), 0x335E);
            func_02008d9c(arg0);
            func_02008da8(arg0);
            return 0;
        case 0x418EEE64:
            var_r1_3 = func_0206ab28(0x34);
            if (var_r1_3 != 0) {
                var_r1_3 = func_0200d35c();
            }
            func_02066290(&data_020ba0a0, var_r1_3);
            return 0;
        default:
            return 0;
    }
}
