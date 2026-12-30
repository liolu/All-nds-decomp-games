#include "m2c.h"

void func_0206bfa8();
s32 func_0208a778();
s32 func_0208a7c0();
void func_0208a800();
s32 func_0208a7d8();
void func_0208a888();
void func_0204cec8();
extern M2C_UNK data_02102d5c;

s32 func_0206bda0(s32 arg0) {
    func_0206bfa8(arg0);
    func_0208a778(arg0 + 0x38, 0, 0, 0);
    func_0208a7c0(arg0 + 0x38, 0, 0, 0xFF, 0xBF);
    func_0208a800(arg0 + 0x38, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_0208a7d8(arg0 + 0x38, 0);
    func_0208a888(arg0 + 0x38, 0x3F000000, 0x42700000);
    func_0204cec8(&data_02102d5c, 0);
    return 1;
}
