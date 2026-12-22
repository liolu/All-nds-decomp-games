/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e3d8(); /* extern */
M2C_UNK func_02098488();                            /* extern */
extern M2C_UNK data_021486a0;

void func_0209858c(void) {
    func_0204e3d8(&data_021486a0, 0, 0x260);
    M2C_FIELD(&data_021486a0, s8 *, 0x25A) = 0x20;
    func_02098488();
}
