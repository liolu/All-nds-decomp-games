#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
s32 func_020319c4();                         /* extern */
M2C_UNK func_020319e0();                    /* extern */
M2C_UNK func_02031af8();                /* extern */
s32 func_ov008_021cf5e4();                       /* extern */
M2C_UNK func_ov008_021cf614();                   /* extern */
M2C_UNK func_ov008_021e7380();           /* extern */
s32 func_ov008_021e73fc();                    /* extern */
void *func_ov008_021e741c();                        /* extern */
extern M2C_UNK data_ov008_021f9bac;
extern M2C_UNK data_ov008_021f9bc0;
extern M2C_UNK data_ov008_021f9bcc;

s32 func_ov008_021e71a4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r0;

    temp_r0 = func_ov008_021e741c();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 4) != 2) {
        func_0202e148(&data_ov008_021f9bcc, &data_ov008_021f9bc0, &data_ov008_021f9bac, 0xCE);
    }
    temp_r5   = func_ov008_021e73fc(temp_r0);
    temp_r4   = func_020319c4();
    temp_r0_2 = func_ov008_021cf5e4(temp_r4 + func_020319c4(arg2) + 1);
    func_020319e0(temp_r0_2, temp_r5);
    func_02031af8(temp_r0_2, arg2);
    func_ov008_021e7380(temp_r0, temp_r0_2);
    func_ov008_021cf614(temp_r0_2);
    return func_ov008_021e73fc(temp_r0);
}
