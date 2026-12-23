/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206c438();                         /* extern */

void func_0201875c(void *arg0) {
    func_0206c438(M2C_FIELD(arg0, s32 *, 0xC8));
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) M2C_FIELD(arg0, s32 *, 0xD4);
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) M2C_FIELD(arg0, s32 *, 0xDC);
}
