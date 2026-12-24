/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02026934();
void func_0203700c();
void func_02033d10();
void func_02024fb4();
void func_02025b58();
extern s32 data_0207c72c;
extern void *data_0207c808;
extern s32 data_02085068;
extern s32 data_020857a8;

void func_02030b3c(s32 arg0) {
    if (M2C_FIELD(data_0207c808, u8 *, 0x2B4) == 0) {
        func_02026934(arg0 + 0x218);
    } else {
        func_0203700c(arg0);
    }
    func_02033d10(arg0);
    func_02024fb4(data_020857a8);
    func_02024fb4(data_02085068);
    func_02025b58(data_0207c72c);
}
