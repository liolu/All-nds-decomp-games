/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020425c4();                      /* extern */
M2C_UNK func_02052154();                            /* extern */
M2C_UNK func_020656ec();                            /* extern */
M2C_UNK func_0206daa4();                      /* extern */
M2C_UNK func_02095a8c();                         /* extern */

void func_0206ddcc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x694) = (s32) (M2C_FIELD(arg0, s32 *, 0x694) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x5FC) != 0) {
        func_020656ec();
    }
    func_020425c4(arg0);
    func_02095a8c(M2C_FIELD(arg0, s32 *, 0x698));
    if (M2C_FIELD(arg0, s32 *, 0x67C) != 0) {
        func_02052154();
    }
    func_0206daa4(arg0);
}
