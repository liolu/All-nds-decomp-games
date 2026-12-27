/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02142220();                      /* extern */
s32 func_021435e4();                                /* extern */
M2C_UNK func_021435f8();                         /* extern */
M2C_UNK func_02147230();                      /* extern */

void func_02146378(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_021435e4();
    func_02147230(arg0);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~0xF);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_02142220(arg0 + 0x18);
    func_021435f8(temp_r4);
}
