/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202ac6c();                            /* extern */
void *func_0205a024();                              /* extern */

void func_0202885c(void) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(func_0205a024(), void ***, 0x344);
    if (M2C_FIELD(*temp_r0, s32(**)(void **, s32), 8)(temp_r0, 0x24) != 0) {
        func_0202ac6c();
    }
}
