/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021256f4();                          /* extern */
M2C_UNK func_02135370(); /* extern */
M2C_UNK func_021356d0();                         /* extern */
M2C_UNK func_02135a00();                /* extern */
M2C_UNK func_02135b88();                         /* extern */
extern M2C_UNK func_02125570;

s32 func_021257f0(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r7;

    temp_r7 = func_021256f4(arg2);
    func_02135a00(arg1, arg0, M2C_FIELD(arg2, u8 *, 3));
    func_02135b88(arg1 + 0xE0);
    func_02135370(arg1 + 0x20, &func_02125570, arg1, arg0 + temp_r7, (s32) M2C_FIELD(arg2, u16 *, 0),
                  (s32) M2C_FIELD(arg2, u8 *, 2));
    func_021356d0(arg1 + 0x20);
    return arg0 + temp_r7;
}
