/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135654();                      /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

void func_021355f8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_021366d4();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_02135654(arg0 + 0x9C);
    }
    func_021366e8(temp_r4);
}
