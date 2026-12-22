/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02076280();                            /* extern */
M2C_UNK func_020769ac();                 /* extern */
s32 func_02077d88();                                /* extern */
M2C_UNK func_02077d9c();                         /* extern */
extern void **data_02135398;

void func_0207644c(s32 arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = func_02077d88();
    temp_r4 = *data_02135398;
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_020769ac(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_02076280();
    func_02077d9c(temp_r5);
}
