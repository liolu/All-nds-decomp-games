/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c754();               /* extern */
s32 func_0206c860();                             /* extern */

void func_02048cfc(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4);
    if (func_0206c860(temp_r4) != 0x64) {
        func_0206c754(temp_r4, 0x64, 0);
    }
}
