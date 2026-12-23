/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f968();           /* extern */
M2C_UNK func_02070bc4();                      /* extern */
extern M2C_UNK data_020ad3d8;

s32 func_02070c9c(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0x116) {
        func_0206f968(arg0, &data_020ad3d8);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x10);
    func_02070bc4(arg0);
    return temp_r5;
}
