/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020a297c();
void func_ov107_0222b038();
extern M2C_UNK data_ov107_0222cf74;

s32 func_ov107_0222b00c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov107_0222cf74;
    func_020a2a28(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_ov107_0222b038(arg0 + 0x2C);
    return arg0;
}
