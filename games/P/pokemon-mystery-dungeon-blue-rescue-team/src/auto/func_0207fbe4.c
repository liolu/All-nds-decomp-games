/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02076cb8();   /* extern */
s32 func_02076d6c();      /* extern */
M2C_UNK func_020770cc();              /* extern */
extern M2C_UNK data_02137cd0;

u16 *func_0207fbe4(void) {
    u16 *sp0;

    if (func_02076d6c(&data_02137cd0, &sp0, 0) == 0) {
        return NULL;
    }
    func_020770cc(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_02076cb8(&data_02137cd0, sp0, 1);
    return NULL;
}
