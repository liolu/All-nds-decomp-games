/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054648();                            /* extern */
extern s32 data_027e02cc;

void func_02069d40(void *arg0) {
    func_02054648();
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0xA0));
}
