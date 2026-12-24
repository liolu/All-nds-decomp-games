/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02025bfc();
void func_02025c18();
void func_02025c68();
void func_0204f668();
void func_0204f884();
void func_0204fa34();
extern s32 data_0207c72c;

void func_0204fc84(void *arg0) {
    s32 temp_r0;

    func_02025bfc(data_0207c72c, 0x11);
    func_02025c18(data_0207c72c, 0x1A);
    M2C_FIELD(arg0, s32 *, 0xBE8) = -0x14;
    func_02025c68(data_0207c72c, -0x14);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xBD4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0204f668(arg0);
            break;
        case 1:
            func_0204f884(arg0);
            break;
        case 2:
            func_0204fa34(arg0);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0xBC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC4) = 1;
    M2C_FIELD(arg0, s8 *, 0xBBD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xBBC)  = 0;
    M2C_FIELD(arg0, s32 *, 0xA24) = 0;
    M2C_FIELD(arg0, s8 *, 0xA20)  = 0;
}
