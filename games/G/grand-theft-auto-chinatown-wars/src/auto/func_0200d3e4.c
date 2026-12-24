/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200deb4();
void func_020044b4();
extern M2C_UNK data_021726e0;
extern M2C_UNK data_027e00c4;

void func_0200d3e4(void *arg0, s32 arg1) {
    s32 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 **, 0xC);
    if ((temp_r0 == NULL) || (*temp_r0 == 0x4E4D5348)) {
        func_0200deb4((s32) &data_027e00c4, arg1);
        return;
    }
    func_020044b4((s32) &data_021726e0, arg1);
}
