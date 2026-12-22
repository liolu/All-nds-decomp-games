/* compiler: dsi/1.1 */
#include "m2c.h"

extern void *data_021090d0;

s32 func_020679e8(void *arg0, s32 arg1) {
    s32 var_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x658) == 0x50) {
        if (M2C_FIELD(data_021090d0, s32 *, 0x6E4) == arg1) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x16C);
        } else {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x168);
        }
        return var_r0;
    }
    return M2C_FIELD(arg0, s32 *, 0x168);
}
