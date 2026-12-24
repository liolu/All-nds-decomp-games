/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c384();                  /* extern */
M2C_UNK func_0200c420();                  /* extern */
M2C_UNK func_0200c49c();                 /* extern */

void func_020601c8(void *arg0, u8 arg1) {
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, u8 *, 0x43) = arg1;
    temp_r0                     = M2C_FIELD(arg0, void **, 0x24);
    if ((temp_r0 != NULL) && ((M2C_FIELD(temp_r0, u8 *, 0xC) != 0) || (arg1 == 0))) {
        func_0200c49c(temp_r0, 0xA);
        func_0200c384(M2C_FIELD(arg0, void **, 0x24), M2C_FIELD(arg0, u8 *, 0x43));
        if (M2C_FIELD(arg0, u8 *, 0x43) == 0) {
            func_0200c420(M2C_FIELD(arg0, void **, 0x24), M2C_FIELD(arg0, u8 *, 0x42));
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x20);
    if ((temp_r0_2 != NULL) && ((M2C_FIELD(temp_r0_2, u8 *, 0xC) != 0) || (arg1 == 0))) {
        func_0200c49c(temp_r0_2, 0xA);
        func_0200c384(M2C_FIELD(arg0, void **, 0x20), M2C_FIELD(arg0, u8 *, 0x43));
        if (M2C_FIELD(arg0, u8 *, 0x43) == 0) {
            func_0200c420(M2C_FIELD(arg0, void **, 0x20), M2C_FIELD(arg0, u8 *, 0x42));
        }
    }
}
