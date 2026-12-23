/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02003c30();                     /* extern */
extern M2C_UNK data_0208d664;

void func_02028374(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xD4) = func_02003c30(M2C_FIELD(&data_0208d664, s32 *, 0x14), arg0);
}
