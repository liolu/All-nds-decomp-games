#include "m2c.h"

M2C_UNK func_ov002_021a7bd0();                /* extern */
M2C_UNK func_ov002_021a7dbc(); /* extern */
M2C_UNK func_ov002_021a8180();                /* extern */
M2C_UNK func_ov002_021a842c();       /* extern */
M2C_UNK func_ov002_021a8464();           /* extern */
s32 func_ov002_021a8470();                    /* extern */
s32 func_ov002_021a8498();                    /* extern */
s32 func_ov002_021aadb4();                          /* extern */
M2C_UNK func_ov002_021b2d04();              /* extern */
s32 func_ov002_021b577c();                          /* extern */
extern M2C_UNK data_ov002_021d4344;
extern M2C_UNK data_ov002_021d4346;

s32 func_ov002_021b5988(void *arg0) {
    s32 temp_r0;
    s32 var_r6;

    func_ov002_021a842c(arg0, 1);
    if (func_ov002_021a8470(arg0) == 0) {
        func_ov002_021a8180(arg0);
        if (func_ov002_021a8498(arg0) != 0) {
            func_ov002_021a7dbc(arg0, &data_ov002_021d4344, &data_ov002_021d4346, 2);
        } else {
            var_r6 = 0;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x1F) > 0) {
            loop_5:
                func_ov002_021a8464(arg0, var_r6);
                temp_r0 = func_ov002_021b577c();
                if (temp_r0 != -1) {
                    func_ov002_021b2d04(func_ov002_021aadb4(), temp_r0);
                } else {
                    var_r6 += 1;
                    if (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x1F)) {
                        goto loop_5;
                    }
                }
            }
        }
    }
    func_ov002_021a7bd0(arg0);
    return 1;
}
