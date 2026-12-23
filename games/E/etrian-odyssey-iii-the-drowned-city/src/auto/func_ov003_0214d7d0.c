/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020697d8();           /* extern */
M2C_UNK func_020c77b4();                    /* extern */
M2C_UNK func_020c77d0();                         /* extern */
void *func_ov003_0214c458();                        /* extern */

void func_ov003_0214d7d0(void) {
    s16 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_ov003_0214c458();
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s16 *, 0x66);
    if (temp_r0_2 == -1) {
        func_020c77d0(M2C_FIELD(temp_r0, s32 *, 0x30));
    } else {
        func_020c77b4(temp_r0_2, M2C_FIELD(temp_r0, s32 *, 0x30));
    }
    func_020697d8(M2C_FIELD(temp_r0, s32 *, 4), M2C_FIELD(temp_r0, s32 *, 0x44), 1);
}
