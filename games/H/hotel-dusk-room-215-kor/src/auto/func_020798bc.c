#include "m2c.h"

s32 func_0209a1c8();
s32 func_02009834();
s32 func_0200a038();
void func_020c36f4();
extern M2C_UNK data_020f8914;
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_021105f8;

void func_020798bc(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x18);
    if ((s32) temp_r1 >= 3) {
        return;
    }
    if (func_0209a1c8(&data_021105f8, temp_r1) != 0) {
        if (func_02009834(&data_020fdc9a, &data_020f8914) == 0) {
            return;
        }
        func_0200a038(&data_020fe0a0, 2, 8);
        return;
    }
    func_020c36f4(0, M2C_FIELD(arg0, s32 *, 0xC), 0xC000);
}
