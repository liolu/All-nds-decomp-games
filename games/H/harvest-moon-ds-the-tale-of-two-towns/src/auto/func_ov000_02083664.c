/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02016d10();                    /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
extern M2C_UNK data_ov000_0208ed40;

s32 func_ov000_02083664(void) {
    func_ov000_020830dc(6);
    if (func_02016d10(M2C_FIELD(&data_ov000_0208ed40, s32 *, 4) + 0x1E00, 0xD) == 2) {
        return 1;
    }
    func_ov000_02083158();
    return 0;
}
