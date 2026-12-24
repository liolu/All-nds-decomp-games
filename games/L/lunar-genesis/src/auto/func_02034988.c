/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02062d18();                            /* extern */

void func_02034988(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xE0);
    func_02062d18();
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (temp_r4 + 4);
}
