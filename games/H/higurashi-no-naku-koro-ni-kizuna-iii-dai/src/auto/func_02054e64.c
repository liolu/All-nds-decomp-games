#include "m2c.h"

M2C_UNK func_02004290(); /* extern */
M2C_UNK func_02004568();                         /* extern */
M2C_UNK func_0200467c();                     /* extern */
M2C_UNK func_02006618();       /* extern */
M2C_UNK func_02053f24();                            /* extern */
extern M2C_UNK func_02054f54;

s32 func_02054e64(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;

    func_02053f24();
    func_02006618(arg0, 0, arg1);
    temp_r5                         = (arg0 + 7) & ~7;
    M2C_FIELD(temp_r5, s32 *, 0)    = arg2;
    M2C_FIELD(temp_r5, s32 *, 4)    = arg3;
    M2C_FIELD(temp_r5, s32 *, 0xCC) = 0x10;
    func_02004290(temp_r5 + 0xC, &func_02054f54, temp_r5, temp_r5 + 0x8D0, 0x800, M2C_FIELD(temp_r5, s32 *, 0xCC));
    M2C_FIELD(temp_r5, s32 *, 0xC0) = 0;
    func_02004568(temp_r5 + 0xC);
loop_1:
    if (M2C_FIELD(temp_r5, s32 *, 8) == 0) {
        func_0200467c(0xA);
        goto loop_1;
    }
    return temp_r5;
}
