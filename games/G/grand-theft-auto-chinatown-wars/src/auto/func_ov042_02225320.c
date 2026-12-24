/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov042_02225374();
void func_ov042_022253e8();
void func_ov042_02225450();
void func_ov042_02225550();
void func_ov042_022255c0();
void func_ov042_02225628();
void func_020a297c();
extern M2C_UNK data_ov042_02226254;

s32 func_ov042_02225320(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov042_02226254;
    func_ov042_02225374(arg0 + 0x1C);
    func_ov042_022253e8(arg0 + 0x7C);
    func_ov042_02225450(arg0 + 0xE0);
    func_ov042_02225550(arg0 + 0x1D8);
    func_ov042_022255c0(arg0 + 0x35C);
    func_ov042_02225628(arg0 + 0x3E0);
    func_020a297c(arg0 + 0x790);
    return arg0;
}
