#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0208f618(); /* extern */
M2C_UNK func_0208f6d0(); /* extern */
extern M2C_UNK data_02107bac;

void func_0206ddc8(void *arg0, M2C_UNK arg1) {
    func_0208f618(&data_02107bac, 0x10, arg1);
    func_0208f6d0(&data_02107bac, 0x10, arg1);
    func_02004f08(M2C_FIELD(arg0, s32 *, 0x300));
    func_02004f08(M2C_FIELD(arg0, s32 *, 0x2FC));
}
