/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02026350();                      /* extern */
extern s32 data_020ada00;
extern M2C_UNK func_020685f4;

s32 func_0201f26c(void *arg0) {
    s32 sp0;

    sp0 = M2C_FIELD(arg0, s32 *, 0x78);
    if (func_02026350(data_020ada00, &sp0) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685f4;
        return 0;
    }
    return 1;
}
