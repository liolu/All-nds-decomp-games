/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206f204();               /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
extern void *data_ov000_0208ec3c;

void func_ov000_0206eae4(void) {
    M2C_UNK var_r0;

    if (M2C_FIELD(data_ov000_0208ec3c, u8 *, 0x11D) != 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_ov000_0206f204(var_r0);
    func_ov000_020806c0(1);
}
