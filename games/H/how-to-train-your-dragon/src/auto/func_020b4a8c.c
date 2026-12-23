/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f210();              /* extern */
extern M2C_UNK data_020faef8;

void func_020b4a8c(void *arg0) {
    func_0202f210(&data_020faef8, 0x200);
    M2C_FIELD(arg0, s16 *, 0xCAA) = 0;
    M2C_FIELD(arg0, s16 *, 0xCAC) = 1;
    M2C_FIELD(arg0, s32 *, 0xCB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x40)  = 0;
}
