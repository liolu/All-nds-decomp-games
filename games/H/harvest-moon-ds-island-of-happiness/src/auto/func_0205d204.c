#include "m2c.h"

s32 func_0205d188();                     /* extern */
s32 func_0205d19c();                          /* extern */
M2C_UNK func_0205d274();             /* extern */
M2C_UNK func_0205d368();             /* extern */
M2C_UNK func_0205d3f4();             /* extern */
M2C_UNK func_0205d498();    /* extern */
M2C_UNK func_0205d554();                      /* extern */

void func_0205d204(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4                       = func_0205d188(arg0, M2C_FIELD(arg0, s32 *, 0x1F4));
    M2C_FIELD(arg0, s32 *, 0x1F8) = func_0205d19c(arg0);
    func_0205d274(arg0, arg1);
    func_0205d368(arg0, arg1);
    func_0205d3f4(arg0, arg1);
    func_0205d498(arg0, arg1, 0);
    func_0205d554(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x1F8) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1FC) = temp_r4;
    }
}
