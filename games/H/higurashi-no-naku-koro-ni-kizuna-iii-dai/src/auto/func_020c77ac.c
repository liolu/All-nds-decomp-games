#include "m2c.h"

s32 func_0207c2d4();
void func_020cc7b4();
void func_020cc670();
void func_020cc0a4();
extern M2C_UNK data_021053d0;
extern s8 data_0210f388;

void func_020c77ac(void) {
    if ((func_0207c2d4() & 3) == 3) {
        if (M2C_FIELD(&data_021053d0, u8 *, 0x989) != 0) {
            data_0210f388 = 0x15;
        } else {
            data_0210f388 = 0x12;
        }
    }
    func_020cc7b4();
    func_020cc670();
    func_020cc0a4();
}
