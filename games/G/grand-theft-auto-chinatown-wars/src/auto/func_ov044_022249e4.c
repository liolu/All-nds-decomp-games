/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov044_02224a58();
void func_ov044_02224b48();
void func_ov044_02224bc0();
void func_ov044_02224c28();
void func_ov044_02224d44();
void func_020a297c();
void func_020aa740();
void func_020a2a28();
void func_020b8d1c();
extern M2C_UNK data_ov044_02225868;

s32 func_ov044_022249e4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov044_02225868;
    func_ov044_02224a58(arg0 + 0x1C);
    func_ov044_02224b48(arg0 + 0xB4);
    func_ov044_02224bc0(arg0 + 0x120);
    func_ov044_02224c28(arg0 + 0x1A4);
    func_ov044_02224d44(arg0 + 0x554);
    func_020a297c(arg0 + 0x5CC);
    func_020aa740(arg0 + 0x5D4);
    func_020a2a28(arg0 + 0x5E0);
    func_020b8d1c(arg0 + 0x5E8);
    return arg0;
}
