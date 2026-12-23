/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020043c8();                                /* extern */
s32 func_02004410();                        /* extern */
M2C_UNK func_02004448();                    /* extern */
s32 func_020044a8();                             /* extern */
s32 func_0200db04();                                /* extern */
u32 func_0200db1c();                                /* extern */
s32 func_0200e254();                       /* extern */
s32 func_0205fb70();                        /* extern */
M2C_UNK func_02077448(); /* extern */
s32 func_02083010();                        /* extern */
extern s16 data_020c4428;
extern M2C_UNK data_020c4444;
extern s32 data_027e00d0;

void func_02061a60(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    u32 var_r4;

    if (func_0200e254(&data_020c4444) < 0) {
        var_r4 = 0xA;
    } else {
        var_r4 = 6;
    }
    if ((func_0200db1c() >= var_r4) && (func_0200db1c() < 0x14U) && (func_0200db04() > (s32) data_020c4428) &&
        (func_02004410(0x19C, -1) == -1) && (func_020044a8(3) != 0)) {
        temp_r0 = func_020043c8();
        if (temp_r0 != -1) {
            temp_r0_2 = func_02083010(0x500, 0x61);
            var_r5    = temp_r0_2;
            if (var_r5 != 0) {
                var_r5 = func_0205fb70(temp_r0_2, 0);
            }
            func_02077448(data_027e00d0, var_r5, 0x3D, 4, 0, 0, 0);
            func_02004448(temp_r0, var_r5);
        }
    }
}
