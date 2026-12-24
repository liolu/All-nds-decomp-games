/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052f40();
void func_ov152_02236ffc();
extern M2C_UNK data_021e1a3c;

void func_020ab83c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r4;

    if (func_02052f40((s32) &data_021e1a3c) == 0x10) {
        temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
        if ((temp_r4 != NULL) &&
            (M2C_FIELD(*M2C_FIELD(temp_r4, void ***, 0x130), s32(**)(), 0x5C)(M2C_FIELD(temp_r4, void ***, 0x130)) == 2)) {
            temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x130);
            if (temp_r0 != 0) {
                func_ov152_02236ffc(temp_r0, arg1);
            }
        }
    }
}
