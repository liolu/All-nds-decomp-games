/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015574();                  /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
extern M2C_UNK data_ov000_0208ed40;
extern M2C_UNK func_ov000_020831bc;

s32 func_ov000_02083178(void) {
    func_ov000_020830dc(3);
    if (func_02015574(&func_ov000_020831bc, M2C_FIELD(&data_ov000_0208ed40, s32 *, 4)) == 2) {
        return 1;
    }
    func_ov000_02083158();
    func_ov000_020830dc(9);
    return 0;
}
