#include "m2c.h"

void func_0206b070();
s32 func_02088f64();
s32 func_02088fac();
void func_02088fec();
s32 func_02088fc4();
void func_02089074();
void func_0204c260();
extern M2C_UNK data_020ff87c;

s32 func_0206ae68(s32 arg0) {
    func_0206b070(arg0);
    func_02088f64(arg0 + 0x38, 0, 0, 0);
    func_02088fac(arg0 + 0x38, 0, 0, 0xFF, 0xBF);
    func_02088fec(arg0 + 0x38, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_02088fc4(arg0 + 0x38, 0);
    func_02089074(arg0 + 0x38, 0x3F000000, 0x42700000);
    func_0204c260(&data_020ff87c, 0);
    return 1;
}
