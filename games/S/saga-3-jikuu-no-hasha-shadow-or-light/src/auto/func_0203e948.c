/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202c904();         /* extern */
void *func_0203dbac();                           /* extern */

void func_0203e948(s32 *arg0, void *arg1) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    void *temp_r0;

    temp_r0 = func_0203dbac(M2C_FIELD(arg1, s32 *, 4));
    sp8     = 0;
    sp4     = 0;
    *arg0   = 0;
    sp8     = (s32) M2C_FIELD(temp_r0, s32 *, 0x24) >> 1;
    sp4     = (s32) M2C_FIELD(temp_r0, s16 *, 0x22);
    *arg0   = (s32) M2C_FIELD(temp_r0, s16 *, 0x1C);
    func_0202c904(&sp0, &sp4, &sp8);
    *arg0 = sp0;
}
