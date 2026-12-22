/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_020395b8();           /* extern */
M2C_UNK func_02039734(); /* extern */

void func_0203a824(void *arg0) {
    M2C_UNK sp4;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    func_02039734(&sp4, 0, 0, (s16) M2C_FIELD(temp_r2, s32 *, 8), (s32) (s16) M2C_FIELD(temp_r2, s32 *, 0xC));
    func_020395b8(arg0 + 0x20, &sp4);
}
