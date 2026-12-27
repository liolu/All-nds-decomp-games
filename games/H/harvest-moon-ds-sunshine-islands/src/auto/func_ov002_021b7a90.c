#include "m2c.h"

s32 func_02059658();                                /* extern */
M2C_UNK func_ov002_021a7bd0();                /* extern */
M2C_UNK func_ov002_021a7dbc(); /* extern */
M2C_UNK func_ov002_021a7f1c();  /* extern */
M2C_UNK func_ov002_021a8180();                /* extern */
M2C_UNK func_ov002_021a842c();       /* extern */
s32 func_ov002_021a8464();               /* extern */
s32 func_ov002_021a8470();                    /* extern */
s32 func_ov002_021a8498();                    /* extern */
s32 func_ov002_021a84a0();                    /* extern */
extern M2C_UNK data_ov002_021d436c;
extern M2C_UNK data_ov002_021d4370;
extern M2C_UNK data_ov002_021d4373;
extern M2C_UNK data_ov002_021d4376;
extern M2C_UNK data_ov002_021d437a;

s32 func_ov002_021b7a90(void *arg0) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    func_ov002_021a842c(arg0, 1);
    if (func_ov002_021a8470(arg0) == 0) {
        func_ov002_021a8180(arg0);
        if (func_ov002_021a8498(arg0) != 0) {
            temp_r0 = func_ov002_021a84a0(arg0);
            if ((temp_r0 >= -1) && (temp_r0 <= 1)) {
                func_ov002_021a7dbc(arg0, &data_ov002_021d4376, &data_ov002_021d437a,
                                    M2C_FIELD(&data_ov002_021d436c, u8 *, 0));
            } else {
                func_ov002_021a7dbc(arg0, &data_ov002_021d4370, &data_ov002_021d4373,
                                    M2C_FIELD(&data_ov002_021d436c, u8 *, 1));
            }
        } else {
            var_r5 = 0;
            var_r6 = 0;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x1F) > 0) {
            loop_7:
                func_ov002_021a8464(arg0, var_r6);
                if (func_02059658() != 0) {
                    var_r5 = func_ov002_021a8464(arg0, var_r6);
                } else {
                    var_r6 += 1;
                    if (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x1F)) {
                        goto loop_7;
                    }
                }
            }
            if (var_r5 != 0) {
                func_ov002_021a7f1c(arg0, var_r5, 1);
            }
        }
    }
    func_ov002_021a7bd0(arg0);
    return 1;
}
