/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02083d4c();                      /* extern */
M2C_UNK func_ov000_020843e4();                      /* extern */
extern void *data_ov000_0208ed48;

s32 func_ov000_02084458(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_ov000_0208ed48, u8 *, 0xA90);
    if ((temp_r0 != 1) && (temp_r0 != 0x1A) && (temp_r0 != 0x1D)) {
        return 0;
    }
    func_ov000_020843e4();
    func_ov000_02083d4c();
    M2C_FIELD(data_ov000_0208ed48, u8 *, 0xA90) = 2U;
    return 1;
}
