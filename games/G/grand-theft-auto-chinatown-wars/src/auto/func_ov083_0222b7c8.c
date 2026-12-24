/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov083_0222b804();
void func_ov083_0222b880();
void func_020b8d1c();
void func_020a14b8();
extern M2C_UNK data_ov083_0222de50;

s32 func_ov083_0222b7c8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov083_0222de50;
    func_ov083_0222b804(arg0 + 0x1C);
    func_ov083_0222b880(arg0 + 0x28C);
    func_020b8d1c(arg0 + 0x29C);
    func_020a14b8(arg0 + 0x2A8);
    return arg0;
}
