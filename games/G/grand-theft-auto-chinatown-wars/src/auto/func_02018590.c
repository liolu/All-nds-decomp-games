/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ea8();            /* extern */
extern s32 data_027e02d0;

void func_02018590(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) data_027e02d0;
    func_02136ea8(arg0, M2C_FIELD(arg0, s32 *, 8), 8);
}
