#include "m2c.h"

s32 func_02069294();                    /* extern */
s32 func_ov002_0216d0f0();                  /* extern */
s32 func_ov002_0216d29c();                       /* extern */
M2C_UNK func_ov002_02182bd4(); /* extern */
M2C_UNK func_ov002_021836e0();              /* extern */
s32 func_ov002_021841dc();                       /* extern */
s32 func_ov002_021842d4();                          /* extern */
s32 func_ov002_02187e6c();                  /* extern */
M2C_UNK func_ov002_02187e98();                      /* extern */
M2C_UNK func_ov002_02197818();                   /* extern */

void func_ov002_0218122c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    temp_r5 = func_ov002_021842d4();
    temp_r0 = func_02069294(func_ov002_021841dc(arg0), 2);
    if (temp_r0 != 0) {
        func_ov002_02187e98();
        temp_r0_2 = func_ov002_02187e6c(temp_r0, arg0);
        if (temp_r0_2 == 0) {
            func_ov002_021836e0(func_ov002_0216d29c(arg0 + 0x48), arg0);
        }
        func_ov002_02182bd4(temp_r5, 1, 1);
        if (temp_r0_2 == 0) {
            return;
        }
        func_ov002_02197818(temp_r5);
        return;
    }
    if (func_ov002_0216d0f0(arg0 + 0x48, arg0) == 0) {
        return;
    }
    func_ov002_02197818(temp_r5);
}
