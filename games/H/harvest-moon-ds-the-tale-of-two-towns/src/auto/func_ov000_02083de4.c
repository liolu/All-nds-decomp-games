/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0201547c();         /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
extern M2C_UNK data_ov000_0208ed40;
extern M2C_UNK func_ov000_02083e30;

s32 func_ov000_02083de4(void) {
    func_ov000_020830dc(3);
    if (func_0201547c(M2C_FIELD(&data_ov000_0208ed40, s32 *, 4) + 0x80, &func_ov000_02083e30, 2) == 2) {
        return 1;
    }
    func_ov000_02083158();
    func_ov000_020830dc(0xA);
    return 0;
}
