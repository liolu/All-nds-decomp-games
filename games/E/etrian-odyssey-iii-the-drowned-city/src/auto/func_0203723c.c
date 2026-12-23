/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200f2a0();                       /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
extern M2C_UNK data_02111620;
extern M2C_UNK func_0203728c;

s32 func_0203723c(void) {
    if ((u32) (M2C_FIELD(&data_02111620, s32 *, 0x20) - 4) <= 2U) {
        return 1;
    }
    if (func_0200f2a0(&func_0203728c) == 2) {
        M2C_FIELD(&data_02111620, s16 *, 0xA) = 0;
        M2C_FIELD(&data_02111620, s16 *, 0xC) = 1;
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
