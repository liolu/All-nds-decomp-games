#include "m2c.h"

s32 func_02098750();
s32 func_02009844();
s32 func_0200a048();
void func_020c3bd8();
extern M2C_UNK data_020f9164;
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_0211020c;

void func_02078c5c(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x18);
    if ((s32) temp_r1 >= 3) {
        return;
    }
    if (func_02098750(&data_0211020c, temp_r1) != 0) {
        if (func_02009844(&data_020fdd5a, &data_020f9164) == 0) {
            return;
        }
        func_0200a048(&data_020fe160, 2, 8);
        return;
    }
    func_020c3bd8(0, M2C_FIELD(arg0, s32 *, 0xC), 0xC000);
}
