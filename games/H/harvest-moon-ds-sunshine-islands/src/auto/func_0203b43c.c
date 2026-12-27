/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff8fa0();        /* extern */
M2C_UNK func_020641f8();                 /* extern */

void func_0203b43c(s32 arg0, void *arg1) {
    s32 sp4;
    s32 sp0;
    s32 var_r0;
    void *temp_r2;
    void *temp_r3;

    func_01ff8fa0(arg1, &sp4, &sp0);
    var_r0 = 0;
    do {
        temp_r3 = arg0 + (var_r0 * 4);
        temp_r2 = M2C_FIELD(temp_r3, void **, 0xB0);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, s32 *, 0xC)                            = (s32) (sp4 << 0xC);
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 0xB0), s32 *, 0x10) = (s32) (sp0 << 0xC);
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 0xB0), s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 8);
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 0xB0), s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 8);
        }
        var_r0 += 1;
    } while (var_r0 < 0x38);
    func_020641f8(arg0 + 0xA8, arg1);
}
