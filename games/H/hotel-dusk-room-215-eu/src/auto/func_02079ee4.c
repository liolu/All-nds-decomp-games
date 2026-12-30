#include "m2c.h"

s32 func_0209a264();
s32 func_020098f0();
s32 func_0200a0f4();
void func_020c5a94();
extern M2C_UNK data_020fb2b0;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_02101140;
extern M2C_UNK data_02113694;

void func_02079ee4(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x18);
    if ((s32) temp_r1 >= 3) {
        return;
    }
    if (func_0209a264(&data_02113694, temp_r1) != 0) {
        if (func_020098f0(&data_02100d3a, &data_020fb2b0) == 0) {
            return;
        }
        func_0200a0f4(&data_02101140, 2, 8);
        return;
    }
    func_020c5a94(0, M2C_FIELD(arg0, s32 *, 0xC), 0xC000);
}
