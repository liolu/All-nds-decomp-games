/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02165f18();           /* extern */
M2C_UNK func_02165fa4();                         /* extern */

void func_02143928(void *arg0) {
    void *temp_r0;
    void *temp_r2;
    void *temp_r3;

    temp_r0 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0 == NULL) {
        func_02165f18(0, 0, 0, 0xFFFFU);
    } else {
        func_02165fa4(temp_r0 + 0xC);
        temp_r3 = M2C_FIELD(arg0, void **, 0xC);
        func_02165f18(1, 0, M2C_FIELD(temp_r3, s8 *, 0x2D), M2C_FIELD(temp_r3, u16 *, 0xA));
        temp_r2             = M2C_FIELD(arg0, void **, 0xC);
        *(s32 *) 0x04000358 = M2C_FIELD(temp_r2, u16 *, 8) | (M2C_FIELD(temp_r2, s8 *, 0x2C) << 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0x190;
    M2C_FIELD(arg0, s8 *, 0x1C)  = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
