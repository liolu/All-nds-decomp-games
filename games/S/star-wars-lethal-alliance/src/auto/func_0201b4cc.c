#include "m2c.h"

M2C_UNK func_02089678();                     /* extern */
M2C_UNK func_020c8d74();                            /* extern */

void func_0201b4cc(void *arg0) {
    func_020c8d74();
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4)  = 0;
    func_02089678(0x37);
}
