#include "m2c.h"

M2C_UNK func_ov003_0216d1b0();                      /* extern */
M2C_UNK func_ov003_0216d4dc();                /* extern */
M2C_UNK func_ov003_0216d6e8();   /* extern */
M2C_UNK func_ov003_0216d904();   /* extern */
M2C_UNK func_ov003_0216da04();   /* extern */

void func_ov003_0216d0f8(void *arg0) {
    func_ov003_0216d1b0();
    func_ov003_0216d6e8(arg0 + 0x30, arg0 + 0x14, M2C_FIELD(arg0, s32 *, 0xB0));
    func_ov003_0216d904(arg0 + 0x64, arg0 + 0x14, M2C_FIELD(arg0, s32 *, 0xB0));
    func_ov003_0216da04(arg0 + 0x88, arg0 + 0x14, M2C_FIELD(arg0, s32 *, 0xB0));
    func_ov003_0216d4dc(arg0);
}
