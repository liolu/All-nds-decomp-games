/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02076054();                 /* extern */

s32 func_02076570(void *arg0) {
    func_02076054(arg0, M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x18) =
        (s32) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB4) +
                         (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xBC) + (M2C_FIELD(arg0, s32 *, 0x18) * 4)), u16 *, 2) << 5)),
                        s32 *, 0x18);
    return 1;
}
