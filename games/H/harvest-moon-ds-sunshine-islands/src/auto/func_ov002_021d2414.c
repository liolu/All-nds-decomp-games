#include "m2c.h"

M2C_UNK func_ov002_021d2594();                /* extern */
s32 func_ov002_021d25b4();                    /* extern */

s32 func_ov002_021d2414(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    u32 temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        do {
            temp_r0_2 = func_ov002_021d25b4(arg0);
            temp_r0_3 = temp_r0_2 + 3;
            switch (temp_r0_3) {
                default:
                    break;
                case 5:
                    func_ov002_021d2594(arg0);
                    break;
                case 2:
                    func_ov002_021d2594(arg0);
                    break;
                case 1:
                    func_ov002_021d2594(arg0);
                    break;
                case 0:
                    func_ov002_021d2594(arg0);
                    break;
            }
        } while (temp_r0_2 == 0);
    }
    return M2C_FIELD(arg0, s32 *, 4);
}
