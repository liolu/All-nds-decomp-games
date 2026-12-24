#include "m2c.h"

s32 func_0207c2d4();
void func_02067d5c();
s32 func_0207b738();
void func_0207e410();
s32 func_0207e440();
void func_0205feb0();
void func_02069ffc();
extern M2C_UNK data_02105cd0;
extern s8 data_0210f388;

void func_020c95a4(void) {
    if ((func_0207c2d4() & 3) != 3) {
        return;
    }
    func_02067d5c();
    func_0207b738(0);
    switch (M2C_FIELD(&data_02105cd0, s16 *, 0x24)) {
        case 1:
            data_0210f388 = 0xF;
            return;
        case 2:
            data_0210f388 = 0xF;
            return;
        case 3:
            func_0207e410();
            func_0207e440(1, 0xA, 1);
            return;
        case 4:
            data_0210f388 = 0x1B;
            return;
        case 5:
            func_0205feb0(0, 6, 0xF);
            return;
        case 6:
            func_0207e410();
            func_0207e440(1, 8, 1);
            return;
        case 7:
            func_0207e410();
            func_0207e440(4, 5, 1);
            return;
        case 8:
            func_0207e410();
            func_0207e440(4, 3, 1);
            return;
        case 9:
            data_0210f388 = 0xF;
            return;
        case 10:
            func_02069ffc(0, 6, 0xF);
            return;
        case 11:
            data_0210f388 = 0xF;
            return;
            return;
    }
}
