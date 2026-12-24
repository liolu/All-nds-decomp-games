/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8114();                             /* extern */
M2C_UNK func_02132a90();         /* extern */
M2C_UNK func_02132aac();         /* extern */
M2C_UNK func_02132ac4(); /* extern */

void func_020c29bc(void *arg0) {
    s32 sp24[9];
    s32 sp0[9];
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = func_01ff8114(M2C_FIELD(arg0, s16 *, 0xE4) + 0x4000);
    func_02132aac(sp24, 0 - func_01ff8114(M2C_FIELD(arg0, s16 *, 0xE4)), temp_r5);
    temp_r5_2 = func_01ff8114(M2C_FIELD(arg0, s16 *, 0xE0) + 0x8000);
    func_02132a90(sp0, func_01ff8114(M2C_FIELD(arg0, s16 *, 0xE0) + 0x4000), temp_r5_2);
    func_02132ac4(sp0, sp24, arg0 + 0x90);
}
