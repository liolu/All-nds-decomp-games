/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov055_0222b488();
void func_ov055_0222b948();
void func_ov055_0222b984();
void func_ov055_0222bb24();
void func_ov055_0222bb58();
void func_020aa740();
void func_020a243c();
void func_020b8d1c();
void func_020a2a28();
extern M2C_UNK data_ov055_0222d014;

s32 func_ov055_0222b400(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov055_0222d014;
    func_ov055_0222b488(arg0 + 0x1C);
    func_ov055_0222b948(arg0 + 0x4B4C);
    func_ov055_0222b984(arg0 + 0x4B64);
    func_ov055_0222bb24(arg0 + 0x4D74);
    func_ov055_0222bb58(arg0 + 0x4DB4);
    func_020aa740(arg0 + 0x4E44);
    func_020a243c(arg0 + 0x4E50);
    func_020b8d1c(arg0 + 0x4E54);
    func_020a2a28(arg0 + 0x4E5C);
    func_020a2a28(arg0 + 0x4E64);
    return arg0;
}
