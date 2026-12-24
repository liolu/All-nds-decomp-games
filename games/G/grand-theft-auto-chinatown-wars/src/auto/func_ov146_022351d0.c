/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009a68();               /* extern */
M2C_UNK func_02054648();                            /* extern */
M2C_UNK func_ov146_02235278();           /* extern */

void func_ov146_022351d0(void *arg0) {
    s32 temp_r2;
    void *temp_r0;

    func_02054648();
    temp_r0 = M2C_FIELD(arg0, void **, 0xAC);
    if (temp_r0 != NULL) {
        temp_r2 = M2C_FIELD(temp_r0, s32 *, 0xA4);
        if (M2C_FIELD(arg0, s32 *, 0x1A0) != temp_r2) {
            func_02009a68(M2C_FIELD(arg0, s32 *, 0x19C), 0x100, 0 - temp_r2);
            M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), s32 *, 0xA4);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xA0) != 0) {
        func_ov146_02235278(arg0, 0);
    }
}
