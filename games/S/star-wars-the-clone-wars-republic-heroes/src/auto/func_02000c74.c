/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205c988();                    /* extern */

void func_02000c74(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x7C);
    func_0205c988(0x64 * M2C_FIELD(temp_r2, s32 *, 0x50), M2C_FIELD(temp_r2, s32 *, 0x54));
}
