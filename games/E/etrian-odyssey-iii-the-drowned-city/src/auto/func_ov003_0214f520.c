/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov003_02142180(); /* extern */
void *func_ov003_0214df84();                        /* extern */
s32 func_ov003_0214df94();                          /* extern */
M2C_UNK func_ov003_0214f498();                      /* extern */
M2C_UNK func_ov003_0214f598();                      /* extern */

s32 func_ov003_0214f520(void) {
    s32 temp_r4;
    u32 temp_r0;
    void *temp_r5;

    temp_r5 = func_ov003_0214df84();
    temp_r4 = func_ov003_0214df94();
    func_ov003_0214f498();
    temp_r0 = M2C_FIELD(temp_r5, u32 *, 0x13C);
    switch (temp_r0) {
        default:
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 11:
            func_ov003_0214f598();
            func_ov003_02142180(temp_r4, 0x1F, 0, 0);
            break;
    }
    return 0;
}
