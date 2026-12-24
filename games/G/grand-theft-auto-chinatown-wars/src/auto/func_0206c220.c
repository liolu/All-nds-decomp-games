/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206bf8c();                      /* extern */
M2C_UNK func_0206c1c4();                 /* extern */

void func_0206c220(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB0) = 3;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, u8 *, 0xAA);
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, u8 *, 0xA9);
    M2C_FIELD(arg0, s8 *, 0xB4)  = 0;
    func_0206c1c4(arg0, 1);
    func_0206bf8c(arg0);
}
