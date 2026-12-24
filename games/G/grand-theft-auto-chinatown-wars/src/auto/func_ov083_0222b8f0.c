/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov083_0222b92c();
void func_ov083_0222b880();
void func_020b8d1c();
void func_ov083_0222b968();
extern M2C_UNK data_ov083_0222e320;

s32 func_ov083_0222b8f0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov083_0222e320;
    func_ov083_0222b92c(arg0 + 0x1C);
    func_ov083_0222b880(arg0 + 0x1BC);
    func_020b8d1c(arg0 + 0x1CC);
    func_ov083_0222b968(arg0 + 0x1D4);
    return arg0;
}
