#include "m2c.h"

void func_0206bc68();
s32 func_02089c84();
s32 func_02089ccc();
void func_02089d0c();
s32 func_02089ce4();
void func_02089d94();
void func_0204cb5c();
extern M2C_UNK data_020ffcc0;

s32 func_0206ba60(s32 arg0) {
    func_0206bc68(arg0);
    func_02089c84(arg0 + 0x38, 0, 0, 0);
    func_02089ccc(arg0 + 0x38, 0, 0, 0xFF, 0xBF);
    func_02089d0c(arg0 + 0x38, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_02089ce4(arg0 + 0x38, 0);
    func_02089d94(arg0 + 0x38, 0x3F000000, 0x42700000);
    func_0204cb5c(&data_020ffcc0, 0);
    return 1;
}
