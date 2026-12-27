/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4308();                            /* extern */
M2C_UNK func_02130214();              /* extern */
extern M2C_UNK data_022bfde0;

void func_020f5ca8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_020c4308();
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_02130214(&data_022bfde0, M2C_FIELD(arg0, u16 *, 0x30));
}
