/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_ov083_0222bf58();
void func_ov083_0222c024();
void func_ov083_0222c11c();
void func_020aab48();
void func_020a2a3c();
extern M2C_UNK data_ov083_0222e1d0;

s32 func_ov083_0222bef0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov083_0222e1d0;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_ov083_0222bf58(arg0 + 0x34);
    func_ov083_0222c024(arg0 + 0x26C);
    func_ov083_0222c11c(arg0 + 0x2E0);
    func_020aab48(arg0 + 0x334);
    func_020a2a3c(arg0 + 0x34C, 0, 0);
    func_020a2a3c(arg0 + 0x354, 0, 0);
    return arg0;
}
