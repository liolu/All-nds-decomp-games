/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov107_0222afa0();
void func_020a2a28();
extern M2C_UNK data_ov107_0222cd7c;

s32 func_ov107_0222af7c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov107_0222cd7c;
    func_ov107_0222afa0(arg0 + 0x1C);
    func_020a2a28(arg0 + 0x24);
    return arg0;
}
