/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
M2C_UNK func_020278f8();             /* extern */
void *func_02027958();              /* extern */

void *func_02032244(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_02006660();
    temp_r0 = func_02027958(arg0, 0);
    if (temp_r0 != NULL) {
        func_020278f8(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x124) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x124) - 1);
    }
    func_02006674(temp_r4);
    return temp_r0;
}
