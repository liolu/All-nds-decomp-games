/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02001900();                      /* extern */
M2C_UNK func_0201994c();                      /* extern */
M2C_UNK func_0201a51c();                            /* extern */
M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_020600b0();                      /* extern */
extern M2C_UNK data_020fd5e0;

void *func_02019d38(void *arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd5e0;
    func_0201a51c();
    func_020600b0(arg0);
    temp_r0 = (u32) (M2C_FIELD(arg0, s32 *, 0x14) << 0x16) >> 0x1E;
    if ((temp_r0 != 1) && (temp_r0 != 3)) {

    } else {
        func_0201994c(arg0);
    }
    func_02001900(arg0);
    func_0205da90(arg0);
    return arg0;
}
