#include "m2c.h"

M2C_UNK func_0200a038();         /* extern */
M2C_UNK func_0200adb4();  /* extern */
M2C_UNK func_02098c9c();                   /* extern */
s32 func_02098cb0();                       /* extern */
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_02104afc;

void func_0202fb48(void) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02098cb0(&data_02104afc);
    if ((M2C_FIELD(&data_02104afc, u8 *, 0x10) != 0) && (temp_r0 != -1)) {
        sp4 = 0;
        sp0 = 0;
        func_0200adb4(temp_r0, 1, &sp4, &sp0);
        func_0200a038(&data_020fe0a0, (s16) sp4, (s16) sp0);
        func_02098c9c(&data_02104afc);
    }
    func_02098c9c(&data_02104afc);
}
