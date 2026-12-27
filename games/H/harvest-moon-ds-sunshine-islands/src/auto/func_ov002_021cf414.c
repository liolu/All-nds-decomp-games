#include "m2c.h"

M2C_UNK func_0207fad8();            /* extern */
M2C_UNK func_0207fb24();            /* extern */
M2C_UNK func_ov002_021a7adc();                      /* extern */
M2C_UNK func_ov002_021a7f88();                /* extern */
M2C_UNK func_ov002_021a80a8();      /* extern */
M2C_UNK func_ov002_021a80b4();       /* extern */
M2C_UNK func_ov002_021a8148();           /* extern */
s32 func_ov002_021cbfd0();              /* extern */
s32 func_ov002_021cff54();                          /* extern */
s32 func_ov002_021d0940();              /* extern */
extern M2C_UNK data_ov002_021dc96c;

void *func_ov002_021cf414(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r6;

    func_ov002_021a7adc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dc96c;
    M2C_FIELD(arg0, s8 *, 0x24)    = 0;
    M2C_FIELD(arg0, s8 *, 0x25)    = 0;
    temp_r0                        = func_ov002_021cff54();
    temp_r0_2                      = func_ov002_021cbfd0(temp_r0, 1);
    func_ov002_021a8148(arg0, temp_r0_2);
    func_ov002_021a80b4(arg0, 0);
    func_0207fad8(arg2, temp_r0_2, M2C_FIELD(arg0, u8 *, 0x1E));
    func_0207fb24(arg2, 0);
    var_r5 = func_ov002_021d0940(temp_r0, 1);
    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x1F) > 0) {
        do {
            func_ov002_021a80a8(arg0, var_r5, var_r6);
            var_r6 += 1;
            var_r5 += 0x28;
        } while (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x1F));
    }
    func_ov002_021a7f88(arg0);
    return arg0;
}
