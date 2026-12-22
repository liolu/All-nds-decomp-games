/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02026170();                         /* extern */
M2C_UNK func_02028a6c();           /* extern */
extern M2C_UNK data_020fcefc;

void func_02026c50(void *arg0) {
    func_02026170(M2C_FIELD(arg0, s32 *, 0x48));
    func_02028a6c(&data_020fcefc, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
