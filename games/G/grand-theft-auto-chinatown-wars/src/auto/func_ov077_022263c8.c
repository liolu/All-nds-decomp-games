/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020a2a28();
void func_ov077_022262a8();
void func_ov077_022263fc();
extern M2C_UNK data_ov077_022273ec;

s32 func_ov077_022263c8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov077_022273ec;
    func_020a297c(arg0 + 0x20);
    func_020a2a28(arg0 + 0x28);
    func_ov077_022262a8(arg0 + 0x30);
    func_ov077_022263fc(arg0 + 0x38);
    return arg0;
}
