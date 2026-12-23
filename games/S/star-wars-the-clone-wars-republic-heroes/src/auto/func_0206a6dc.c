/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206a6fc();                            /* extern */
extern M2C_UNK data_020ab13c;

void *func_0206a6dc(void *arg0) {
    func_0206a6fc();
    M2C_FIELD(arg0, s16 *, 0)  = 0;
    M2C_FIELD(arg0, s32 *, 4)  = (s32) M2C_FIELD(&data_020ab13c, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8)  = (s32) M2C_FIELD(&data_020ab13c, s32 *, 4);
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    return arg0;
}
