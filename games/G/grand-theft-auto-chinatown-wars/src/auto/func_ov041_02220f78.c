/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov041_02220f94();
extern M2C_UNK data_ov041_02221a18;

s32 func_ov041_02220f78(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov041_02221a18;
    func_ov041_02220f94(arg0 + 0x24);
    return arg0;
}
