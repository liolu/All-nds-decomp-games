/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_020cb454();                     /* extern */
M2C_UNK func_ov001_020cbed0();      /* extern */
s32 func_ov001_0212fde0();                       /* extern */

s32 func_ov001_020d4ca4(s32 arg0, void *arg1) {
    func_ov001_020cbed0(0xC, 2);
    if (func_ov001_0212fde0(0x177) == 0) {
        M2C_FIELD(func_ov001_020cb454(M2C_FIELD(arg1, s16 *, 0x1A)), s8 *, 0x19) = 0;
        M2C_FIELD(func_ov001_020cb454(M2C_FIELD(arg1, s16 *, 0x1E)), s8 *, 0x19) = 0;
        M2C_FIELD(func_ov001_020cb454(M2C_FIELD(arg1, s16 *, 0x22)), s8 *, 0x19) = 0;
        M2C_FIELD(func_ov001_020cb454(M2C_FIELD(arg1, s16 *, 0x26)), s8 *, 0x19) = 0;
    }
    return arg0;
}
