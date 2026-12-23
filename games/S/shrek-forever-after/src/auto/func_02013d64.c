/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02014410();                            /* extern */

void func_02013d64(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg1, s32 *, 8);
    func_02014410();
}
