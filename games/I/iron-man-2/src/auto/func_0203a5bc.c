/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009890();               /* extern */
M2C_UNK func_02019420();                 /* extern */
void *func_0203a494();                           /* extern */

void func_0203a5bc(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = func_0203a494(arg1);
    temp_r4 = (temp_r0 + 8 + (M2C_FIELD(temp_r0, u16 *, 6) * 4)) - arg1;
    if (temp_r4 != M2C_FIELD(arg0, s32 *, 0x10)) {
        func_02019420(arg0 + 0xC, temp_r4);
    }
    func_02009890(M2C_FIELD(arg0, s32 *, 0xC), arg1, temp_r4);
}
