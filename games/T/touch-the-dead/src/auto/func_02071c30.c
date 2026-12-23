/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d438();                    /* extern */
M2C_UNK func_0206da70();                 /* extern */
M2C_UNK func_02071aac();                            /* extern */

void func_02071c30(void *arg0, void *arg1) {
    func_02071aac();
    if (M2C_FIELD(arg1, s32 *, 0) == 1) {
        M2C_FIELD(arg1, s32 *, 0) = 3;
    }
    func_0206da70(M2C_FIELD(arg0, s32 *, 0x1C), arg1);
    func_0206d438(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0xC));
}
