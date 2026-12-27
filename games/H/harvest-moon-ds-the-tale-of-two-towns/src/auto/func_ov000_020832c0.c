/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015708();                       /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
extern M2C_UNK data_ov000_0208ed40;
extern M2C_UNK func_ov000_02083320;

s32 func_ov000_020832c0(void) {
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    if (func_02015708(&func_ov000_02083320) != 2) {
        func_ov000_02083158();
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), s16 *, 0x50) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), s16 *, 0x52) = 1;
    return 1;
}
