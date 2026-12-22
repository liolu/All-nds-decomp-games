/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205f3f0(); /* extern */
M2C_UNK func_0205f448();  /* extern */
extern M2C_UNK data_02102db8;

void func_0205897c(s32 arg0, void *arg1) {
    func_0205f3f0(&data_02102db8, 0, M2C_FIELD(arg1, u8 *, 0) + 0x2B4, -1, 2, 0);
    func_0205f448(&data_02102db8, 0, M2C_FIELD(arg1, u8 *, 1), M2C_FIELD(arg1, u8 *, 2));
}
