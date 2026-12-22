/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020022d8();                                /* extern */
M2C_UNK func_0200737c(); /* extern */
M2C_UNK func_0200780c();           /* extern */
extern s32 data_0206c904;

void func_02002b48(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_lr;

    temp_lr = func_020022d8();
    if ((data_0206c904 != -1) && (arg2 > 0x1CU)) {
        func_0200737c(data_0206c904, arg0, temp_lr + arg1, arg2, 1);
        return;
    }
    func_0200780c(arg0, temp_lr + arg1, arg2);
}
