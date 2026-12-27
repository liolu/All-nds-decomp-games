/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02016d2c();                          /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
extern M2C_UNK data_ov000_0208ed40;

s32 func_ov000_020837a0(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), s32 *, 0x40) != 6) {
        return 0;
    }
    func_ov000_020830dc(3);
    if (func_02016d2c(M2C_FIELD(&data_ov000_0208ed40, void **, 4) + 0x1E00) == 2) {
        return 1;
    }
    func_ov000_02083158();
    return 0;
}
