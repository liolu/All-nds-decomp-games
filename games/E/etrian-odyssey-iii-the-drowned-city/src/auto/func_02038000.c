/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200f7c4(); /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
extern M2C_UNK data_02111620;
extern M2C_UNK data_02111820;
extern M2C_UNK data_02112020;
extern M2C_UNK func_0203806c;

s32 func_02038000(void) {
    if (func_0200f7c4(&func_0203806c, &data_02112020, (u16) M2C_FIELD(&data_02111620, s32 *, 0x24), &data_02111820,
                      (s32) (u16) M2C_FIELD(&data_02111620, s32 *, 0x30), 1) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
