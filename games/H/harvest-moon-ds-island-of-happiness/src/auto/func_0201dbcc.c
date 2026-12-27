#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
M2C_UNK func_0201dd80();                     /* extern */

void func_0201dbcc(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0201c04c();
    func_0201dd80(arg1);
    func_0201c060(temp_r4);
}
