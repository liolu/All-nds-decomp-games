/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02058524();               /* extern */
s32 func_0206b340();                        /* extern */
extern s32 data_020d1254;

void func_0200cdc0(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 4);
        func_02058524(func_0206b340(data_020d1254, temp_r4), temp_r4, 0);
    }
}
