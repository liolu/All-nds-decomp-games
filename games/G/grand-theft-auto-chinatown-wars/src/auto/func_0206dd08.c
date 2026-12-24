/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020545e8();                            /* extern */
extern s32 data_027e02cc;

void func_0206dd08(void *arg0) {
    func_020545e8();
    M2C_FIELD(arg0, s32 *, 0x158) = (s32) data_027e02cc;
}
