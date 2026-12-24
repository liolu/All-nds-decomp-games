/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffa838();           /* extern */
s32 func_01ffa87c();             /* extern */
M2C_UNK func_01ffb760();         /* extern */
M2C_UNK func_0203d948();                         /* extern */
M2C_UNK func_0203d960();                    /* extern */
extern M2C_UNK data_021def20;

void func_01ffd61c(s32 arg0, s32 arg1, void *arg2) {
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    (*(s32 *) sp0)           = M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg2, s32 *, 4);
    func_01ffb760(sp0, spC, sp8);
    if (func_01ffa87c(&data_021def20, (*(s32 *) spC), (*(s32 *) sp8)) == 0) {
        func_0203d948(arg0);
        return;
    }
    func_0203d960(arg0, M2C_FIELD(func_01ffa838(&data_021def20, (*(s32 *) spC), (*(s32 *) sp8)), s32 *, 0x80));
}
