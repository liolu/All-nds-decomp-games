#include "m2c.h"

M2C_UNK func_0200a060();         /* extern */
M2C_UNK func_0200ae74();  /* extern */
M2C_UNK func_0209737c();                   /* extern */
s32 func_0209739c();                       /* extern */
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_021046b8;

void func_0202f5b4(void) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0209739c(&data_021046b8);
    if ((M2C_FIELD(&data_021046b8, u8 *, 0x10) == 0) && (temp_r0 != -1)) {
        sp4 = 0;
        sp0 = 0;
        func_0200ae74(temp_r0, 0, &sp4, &sp0);
        func_0200a060(&data_020fdc60, (s16) sp4, (s16) sp0);
        func_0209737c(&data_021046b8);
    }
    func_0209737c(&data_021046b8);
}
