#include "m2c.h"

M2C_UNK func_020178a0();           /* extern */
M2C_UNK func_02020110();                         /* extern */
extern M2C_UNK data_02061ce4;

void func_0202339c(void *arg0) {
    func_02020110(M2C_FIELD(arg0, s32 *, 0x40));
    func_020178a0(&data_02061ce4, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
