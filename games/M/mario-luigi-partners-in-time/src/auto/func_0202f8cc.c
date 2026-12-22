/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e3b0();           /* extern */
M2C_UNK func_0202eb6c();                         /* extern */
extern M2C_UNK data_020617a4;

void func_0202f8cc(void *arg0) {
    func_0202eb6c(M2C_FIELD(arg0, s32 *, 0x40));
    func_0202e3b0(&data_020617a4, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
