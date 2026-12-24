/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov041_02220f58();
void func_ov041_02220f78();
extern M2C_UNK data_ov041_022219e0;

s32 func_ov041_02220f3c(s32 arg0) {
    func_ov041_02220f58(arg0);
    *(M2C_UNK *) arg0 = &data_ov041_022219e0;
    func_ov041_02220f78(arg0 + 8);
    return arg0;
}
