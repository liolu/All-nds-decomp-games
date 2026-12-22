/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();                /* extern */
M2C_UNK func_02000f08();                /* extern */
M2C_UNK func_02000f34();                    /* extern */
M2C_UNK func_02067d04();                    /* extern */
M2C_UNK func_02097920();                            /* extern */

void func_02068564(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r0 != 0) {
        func_02000e20(temp_r0, 1);
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        func_02097920();
    }
    func_02000f08(*arg1, 4);
    if (arg2 != 6) {
        func_02067d04(M2C_FIELD(arg0, s32 *, 0x24), arg2);
    }
    if (arg3 == 0xC4) {
        return;
    }
    func_02000f34(*arg1, arg3);
}
