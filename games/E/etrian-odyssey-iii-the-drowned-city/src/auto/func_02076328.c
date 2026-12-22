/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02076028();                 /* extern */

s32 func_02076328(void *arg0) {
    func_02076028(arg0, M2C_FIELD(arg0, s32 *, 0xC4) +
                            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xBC) + (M2C_FIELD(arg0, s32 *, 0x18) * 4)), u16 *, 2));
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    return 1;
}
