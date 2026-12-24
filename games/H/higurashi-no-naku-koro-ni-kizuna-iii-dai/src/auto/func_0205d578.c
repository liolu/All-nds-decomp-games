#include "m2c.h"

s32 func_0207c2d4();
void func_0205d530();
void func_0205d890();
extern M2C_UNK data_0210f388;

void func_0205d578(void) {
    s32 temp_r4;

    temp_r4 = func_0207c2d4();
    func_0205d530();
    func_0205d890(0x25);
    if (temp_r4 != 3) {
        return;
    }
    M2C_FIELD(&data_0210f388, u8 *, 3) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 3) + 1);
}
