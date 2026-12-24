/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov070_0222dda8();
void func_020a2a28();
void func_ov070_0222ddbc();
void func_020a2a3c();
extern M2C_UNK data_ov070_0222feb4;

s32 func_ov070_0222dd6c(s32 arg0) {
    func_020af2dc(arg0);
    func_ov070_0222dda8(arg0 + 0x1C);
    *(M2C_UNK *) arg0 = &data_ov070_0222feb4;
    func_020a2a28(arg0 + 0x7C);
    func_ov070_0222ddbc(arg0 + 0x84);
    func_020a2a3c(arg0 + 0x140, 0, 0);
    return arg0;
}
