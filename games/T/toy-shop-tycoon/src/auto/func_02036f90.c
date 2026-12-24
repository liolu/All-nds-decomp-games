/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02025ac4();
void func_02036c9c();
extern s32 data_0207c72c;
extern void *data_0207c808;

void func_02036f90(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x554)  = 1;
    M2C_FIELD(arg0, s32 *, 0x558) = -1;
    M2C_FIELD(arg0, s8 *, 0x55C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x560) = 0;
    M2C_FIELD(arg0, s32 *, 0x564) = 0x20;
    func_02025ac4(data_0207c72c, 3, M2C_FIELD(arg0, s32 *, 0x560), 0x20);
    M2C_FIELD(arg0, s32 *, 0x550) = 1;
    M2C_FIELD(arg0, s8 *, 0x6B0)  = 0;
    if (M2C_FIELD(data_0207c808, s32 *, 4) == 6) {
        M2C_FIELD(arg0, s8 *, 0x554) = 0;
    }
    func_02036c9c(arg0);
}
