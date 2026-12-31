#include "m2c.h"

s32 func_020565f4();
void func_02076f98();
extern M2C_UNK data_021c1518;
extern M2C_UNK data_021c28d8;

void func_02044ea8(void) {
    s32 temp_r0;

    temp_r0 = func_020565f4(&data_021c1518);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(*(M2C_UNK *)temp_r0, M2C_UNK (**)(), 0x20C)((M2C_UNK *)temp_r0);
    func_02076f98(&data_021c28d8);
}
