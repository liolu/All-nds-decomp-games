/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020248e4();                       /* extern */
extern M2C_UNK data_022bebac;

void func_020245b8(void) {
    s32 sp0;

    sp0 = M2C_FIELD(&data_022bebac, s32 *, 0x37C);
    func_020248e4(&sp0);
    M2C_FIELD(&data_022bebac, s32 *, 0x37C) = sp0;
}
