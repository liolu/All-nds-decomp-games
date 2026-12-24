#include "m2c.h"

M2C_UNK func_0202f4f0();                         /* extern */
void *func_0202fddc();                       /* extern */
M2C_UNK func_02031310(); /* extern */
M2C_UNK func_0207be04();                /* extern */

void func_02055f54(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 var_r1;
    void *temp_r0;

    func_02031310(0, arg0, 0, 0, 0xFF, arg1, arg2, arg3, 0x400, 0, (s32) arg4);
    func_0207be04(M2C_FIELD(func_0202fddc(1), s32 *, 8), 0x1F);
    temp_r0 = func_0202fddc(2);
    var_r1  = 6;
    if (temp_r0 != NULL) {
        var_r1 = M2C_FIELD(temp_r0, s32 *, 0x18);
    }
    func_0202f4f0(var_r1);
}
