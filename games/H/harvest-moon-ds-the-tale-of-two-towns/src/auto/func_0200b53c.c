/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                         /* extern */
s32 func_0200aeb0();                                /* extern */
M2C_UNK func_0200b514();                      /* extern */
extern void *data_0205a6b4;

void func_0200b53c(s8 arg0, s8 arg1) {
    s32 temp_r4;

    temp_r4 = func_0200aeb0();
    func_0200ae8c(0);
    M2C_FIELD(data_0205a6b4, s8 *, 0x6C) = arg0;
    M2C_FIELD(data_0205a6b4, s8 *, 0x6F) = arg1;
    func_0200ae8c(1);
    func_0200b514(arg0, arg1);
    func_0200ae8c(temp_r4);
}
