/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov083_0222b668();
void func_020b8d1c();
void func_020aa740();
void func_ov083_0222bd80();
void func_ov083_0222bdd4();
void func_020a2a3c();
extern M2C_UNK data_ov083_0222e0f0;

s32 func_ov083_0222b5d0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov083_0222e0f0;
    func_ov083_0222b668(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x1320);
    func_020b8d1c(arg0 + 0x1328);
    func_020aa740(arg0 + 0x1330);
    func_ov083_0222bd80(arg0 + 0x1344);
    func_ov083_0222bdd4(arg0 + 0x1388);
    func_020a2a3c(arg0 + 0x13AC, 0, 0);
    func_020a2a3c(arg0 + 0x13B4, 0, 0);
    func_020a2a3c(arg0 + 0x13BC, 0, 0);
    func_020a2a3c(arg0 + 0x13C4, 0, 0);
    return arg0;
}
