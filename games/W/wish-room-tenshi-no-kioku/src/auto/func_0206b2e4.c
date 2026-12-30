#include "m2c.h"

void func_0206b4ec();
s32 func_020893b4();
s32 func_020893fc();
void func_0208943c();
s32 func_02089414();
void func_020894c4();
void func_0204c710();
extern M2C_UNK data_020ffd7c;

s32 func_0206b2e4(s32 arg0) {
    func_0206b4ec(arg0);
    func_020893b4(arg0 + 0x38, 0, 0, 0);
    func_020893fc(arg0 + 0x38, 0, 0, 0xFF, 0xBF);
    func_0208943c(arg0 + 0x38, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_02089414(arg0 + 0x38, 0);
    func_020894c4(arg0 + 0x38, 0x3F000000, 0x42700000);
    func_0204c710(&data_020ffd7c, 0);
    return 1;
}
