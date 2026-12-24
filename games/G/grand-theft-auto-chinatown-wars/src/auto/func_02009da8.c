/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001498();
void func_020094cc();
extern M2C_UNK data_02158c3c;
extern M2C_UNK data_027e0130;

void *func_02009da8(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158c3c;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r1 != 0) {
        func_02001498((s32) &data_027e0130, temp_r1);
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    func_020094cc((s32) arg0);
    return arg0;
}
