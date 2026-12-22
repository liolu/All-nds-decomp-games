/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004ae4();                      /* extern */
s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
M2C_UNK func_02008cd8();                      /* extern */
s32 func_02009154();                 /* extern */
M2C_UNK func_02009300();                            /* extern */

void func_02009b64(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r5, s32 *, 0xC) & 4) {
        temp_r4                         = func_02006660();
        M2C_FIELD(temp_r5, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r5, s32 *, 0xC) | 8);
        M2C_FIELD(temp_r5, s32 *, 0x14) = arg1;
        func_02004ae4(temp_r5 + 0x18);
        func_02006674(temp_r4);
        return;
    }
    func_02008cd8(temp_r5);
    if (func_02009154(arg0, 1) == 0) {
        return;
    }
    func_02009300();
}
