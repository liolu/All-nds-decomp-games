#include "m2c.h"

s32 func_02044848();                                /* extern */
s32 func_02059658();                                /* extern */
M2C_UNK func_ov002_021a7bd0();                /* extern */
M2C_UNK func_ov002_021a7d2c();                /* extern */
M2C_UNK func_ov002_021a7dbc(); /* extern */
M2C_UNK func_ov002_021a7f1c();  /* extern */
s32 func_ov002_021a7ff4();                    /* extern */
M2C_UNK func_ov002_021a8180();                /* extern */
M2C_UNK func_ov002_021a842c();           /* extern */
s32 func_ov002_021a8464();               /* extern */
s32 func_ov002_021a8470();                    /* extern */
s32 func_ov002_021a8498();                    /* extern */
M2C_UNK func_ov002_021aadb4();                      /* extern */
M2C_UNK func_ov002_021ab270();                      /* extern */
extern M2C_UNK data_ov002_021d422c;
extern M2C_UNK data_ov002_021d4230;

s32 func_ov002_021af73c(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;

    func_ov002_021aadb4();
    func_ov002_021ab270();
    temp_r0 = func_02044848();
    func_ov002_021a842c(arg0, temp_r0);
    if ((func_ov002_021a8470(arg0) == 0) && (temp_r0 != 0)) {
        func_ov002_021a8180(arg0);
        if (func_ov002_021a8498(arg0) != 0) {
            if (func_ov002_021a7ff4(arg0) != 0) {
                func_ov002_021a7d2c(arg0);
            } else {
                func_ov002_021a7dbc(arg0, &data_ov002_021d422c, &data_ov002_021d4230, 4);
            }
        } else {
            var_r6 = 0;
            var_r7 = 0;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x1F) > 0) {
            loop_7:
                temp_r5 = func_ov002_021a8464(arg0, var_r7);
                if ((func_02059658() != 0) && (temp_r5 != M2C_FIELD(arg0, s32 *, 0x2C))) {
                    var_r6 = temp_r5;
                } else {
                    var_r7 += 1;
                    if (var_r7 < (s32) M2C_FIELD(arg0, u8 *, 0x1F)) {
                        goto loop_7;
                    }
                }
            }
            if (var_r6 != 0) {
                func_ov002_021a7f1c(arg0, var_r6, 1);
            }
        }
    }
    func_ov002_021a7bd0(arg0);
    return 1;
}
