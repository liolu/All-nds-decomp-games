/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02011f90();                            /* extern */
M2C_UNK func_020121bc();                      /* extern */
M2C_UNK func_020127dc();                      /* extern */

void func_02012460(void *arg0) {
    func_02011f90();
    func_020121bc(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xD4) == 0) {
        func_020127dc(arg0);
        M2C_FIELD(arg0, s32 *, 0xD4) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xD4) = -1;
}
