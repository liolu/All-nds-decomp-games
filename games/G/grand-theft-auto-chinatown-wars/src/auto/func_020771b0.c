/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02073ebc();
s32 func_02052f40();
void func_ov152_022367fc();
extern M2C_UNK data_021e1a3c;

void func_020771b0(s32 arg0, s32 arg1, void *arg2) {
    s32 sp4;
    s32 sp0;
    s32 *var_r1;
    s32 temp_r0;
    void *temp_r4;

    func_02073ebc(arg0);
    temp_r0 = M2C_FIELD(arg2, s32 *, 0x18);
    var_r1  = &sp4;
    sp4     = temp_r0;
    if (temp_r0 <= 0) {
        sp0    = 0 - temp_r0;
        var_r1 = &sp0;
    }
    if (((s32) *var_r1 > 0x14000) && (M2C_FIELD(&data_021e1a3c, void **, 4) != NULL) &&
        (func_02052f40((s32) &data_021e1a3c) == 0x10)) {
        temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
        if (M2C_FIELD(*M2C_FIELD(temp_r4, void ***, 0x130), s32(**)(), 0x5C)(M2C_FIELD(temp_r4, void ***, 0x130)) == 1) {
            func_ov152_022367fc(M2C_FIELD(temp_r4, s32 *, 0x130), 1);
        }
    }
}
