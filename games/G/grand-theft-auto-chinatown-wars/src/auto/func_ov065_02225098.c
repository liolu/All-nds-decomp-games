/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov065_0222537c();
void func_ov065_022250cc();
void func_020a2a3c();
extern M2C_UNK data_ov065_02225f28;

s32 func_ov065_02225098(s32 arg0) {
    func_ov065_0222537c(arg0);
    *(M2C_UNK *) arg0 = &data_ov065_02225f28;
    func_ov065_022250cc(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x88, 0, 0);
    return arg0;
}
