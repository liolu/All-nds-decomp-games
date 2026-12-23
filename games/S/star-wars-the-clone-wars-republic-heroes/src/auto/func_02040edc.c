/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0202b8c4();             /* extern */
M2C_UNK func_0202e400();               /* extern */
M2C_UNK func_02040f64();                            /* extern */
extern M2C_UNK data_020a896c;

void func_02040edc(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    func_02040f64();
    temp_r4 = M2C_FIELD(arg0, void **, 4);
    temp_r0 = M2C_FIELD(func_0202b8c4(temp_r4, &data_020a896c), s32 *, 0xB4);
    if ((2 & M2C_FIELD(temp_r4, s32 *, 0xB4)) == 2) {
        func_0202e400(temp_r0, 1, 0);
        return;
    }
    func_0202e400(temp_r0, 0, 0);
}
