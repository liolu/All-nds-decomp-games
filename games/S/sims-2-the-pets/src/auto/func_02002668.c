/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202e1a8();                 /* extern */
M2C_UNK func_02052820();                    /* extern */

s32 func_02002668(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    void *temp_r1;

    if (M2C_FIELD(arg0, u16 *, 0x3C) & 8) {
        func_0202e1a8(M2C_FIELD(arg0, s32 *, 0x24), arg0);
        M2C_FIELD(arg0, u16 *, 0x3C) = (u16) (M2C_FIELD(arg0, u16 *, 0x3C) & ~8);
    }
    if (M2C_FIELD(arg0, u16 *, 0x3C) & 1) {
        temp_r1 = M2C_FIELD(arg0, void **, 0x1C);
        if (M2C_FIELD(temp_r1, s32 *, 4) & 8) {
            var_r1 = 0;
        } else {
            var_r1 = M2C_FIELD(temp_r1, s32 *, 0x14);
        }
        if (M2C_FIELD(arg0, s32 *, 4) & 8) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x14);
        } else {
            var_r0 = 0;
        }
        func_02052820(var_r0, var_r1);
    }
    return 1;
}
