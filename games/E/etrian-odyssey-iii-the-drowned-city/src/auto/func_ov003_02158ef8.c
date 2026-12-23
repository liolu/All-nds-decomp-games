/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov000_01ff9bf0();               /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffa098(); /* extern */
void *func_ov003_02158858();                        /* extern */

s32 func_ov003_02158ef8(void) {
    void *temp_r0;

    temp_r0 = func_ov003_02158858();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x91) != 0) {
        func_ov000_01ff9c98();
        func_ov000_01ff9bf0(0);
        func_ov000_01ff9c40(M2C_FIELD(temp_r0, u8 *, 0x91));
        func_ov000_01ffa098(0, 0, 0x100, 0xC0, 0x3C);
    }
    return 0;
}
