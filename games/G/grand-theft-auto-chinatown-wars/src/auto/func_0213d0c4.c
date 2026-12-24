/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
void *func_0213cd18();                              /* extern */
s32 func_0213cd24();                                /* extern */

s32 func_0213d0c4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_021366d4();
    temp_r0 = func_0213cd24();
    if (temp_r0 != 0) {
        func_021366e8(temp_r4);
        return temp_r0;
    }
    M2C_FIELD(func_0213cd18(), s32 *, 0xC8) = arg0;
    func_021366e8(temp_r4);
    return 0;
}
