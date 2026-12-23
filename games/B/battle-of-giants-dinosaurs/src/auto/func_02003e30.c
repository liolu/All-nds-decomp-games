/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c1760;
extern void *data_ov001_020fccc4;

u8 func_02003e30(void) {
    u16 var_r0;

    if (M2C_FIELD(M2C_FIELD(&data_020c1760, void **, 4), u8 *, 0x67B) == 0) {
        var_r0 = 0;
    } else {
        var_r0 = M2C_FIELD(data_ov001_020fccc4, u16 *, 0x1DC);
    }
    return (u8) var_r0;
}
