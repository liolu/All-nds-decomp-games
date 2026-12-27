/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0208430c();                          /* extern */
M2C_UNK func_ov000_02087e38();      /* extern */
extern void *data_ov000_0208ec70;

void func_ov000_02071890(M2C_UNK arg0) {
    if (func_ov000_0208430c() == 0) {
        return;
    }
    M2C_FIELD(data_ov000_0208ec70, s8 *, 0x1E2A1) = 1;
    func_ov000_02087e38(0, arg0);
}
