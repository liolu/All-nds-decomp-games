/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov095_02220d48();
extern M2C_UNK data_ov095_02229308;

s32 func_ov095_02227ebc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov095_02229308;
    func_ov095_02220d48(arg0 + 0x1C);
    func_ov095_02220d48(arg0 + 0x24);
    return arg0;
}
