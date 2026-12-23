/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b2b60;
extern void *data_ov001_020fccc4;

void func_0201e9c4(void *arg0) {
    u16 var_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b2b60;
    if (data_ov001_020fccc4 != NULL) {
        var_r1 = M2C_FIELD(data_ov001_020fccc4, u16 *, 0x1DC);
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 4) = (s8) var_r1;
}
