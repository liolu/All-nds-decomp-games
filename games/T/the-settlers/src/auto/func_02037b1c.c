#include "m2c.h"

s32 func_02023e08();                                /* extern */
M2C_UNK func_0202ce34();               /* extern */
extern s16 data_0209928c;

void func_02037b1c(void *arg0) {
    s32 temp_r4;

    if (data_0209928c == 0) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
    func_0202ce34(func_02023e08(), temp_r4, (u16) (temp_r4 + 1));
}
