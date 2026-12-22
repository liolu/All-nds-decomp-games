/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_ov000_01ff9b94();                       /* extern */

void func_0203a7dc(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x104), s32 *, 0x8C) =
        (s32) (M2C_FIELD(arg0, s32 *, 0xB0) + func_ov000_01ff9b94(M2C_FIELD(arg0, s32 *, 0x108)));
}
