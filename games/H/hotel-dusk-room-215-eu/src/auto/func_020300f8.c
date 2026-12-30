#include "m2c.h"

M2C_UNK func_0200a0f4();         /* extern */
M2C_UNK func_0200af3c();  /* extern */
M2C_UNK func_02098d2c();                   /* extern */
s32 func_02098d4c();                       /* extern */
extern M2C_UNK data_02101140;
extern M2C_UNK data_02107b98;

void func_020300f8(void) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02098d4c(&data_02107b98);
    if ((M2C_FIELD(&data_02107b98, u8 *, 0x10) == 0) && (temp_r0 != -1)) {
        sp4 = 0;
        sp0 = 0;
        func_0200af3c(temp_r0, 0, &sp4, &sp0);
        func_0200a0f4(&data_02101140, (s16) sp4, (s16) sp0);
        func_02098d2c(&data_02107b98);
    }
    func_02098d2c(&data_02107b98);
}
