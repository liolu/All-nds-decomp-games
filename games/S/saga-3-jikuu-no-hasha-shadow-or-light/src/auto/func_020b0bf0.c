/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02016948();                            /* extern */
M2C_UNK func_02016958();                            /* extern */
M2C_UNK func_02016968();                            /* extern */
M2C_UNK func_02016988();                            /* extern */
M2C_UNK func_0205006c();               /* extern */
void *func_02052064();                           /* extern */
M2C_UNK func_02053abc();                 /* extern */

void func_020b0bf0(void) {
    void *temp_r4;

    temp_r4 = func_02052064(1);
    func_02016948();
    func_02016958();
    func_02016968();
    func_02016988();
    func_0205006c(0x06840000, 0, 0x20000);
    func_0205006c(0x06860000, 0, 0x20000);
    func_02053abc(temp_r4, 5);
    M2C_FIELD(temp_r4, s32 *, 0x2C) =
        (s32) (0x100010 | (((M2C_FIELD(temp_r4, s32 *, 0x2C) & 0xFFBFFF9F) | 0x20) & 0xFFCFFFEF));
}
