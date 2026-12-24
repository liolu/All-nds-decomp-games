/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_020534cc();           /* extern */
M2C_UNK func_02053584();                            /* extern */

void func_02056468(void *arg0) {
    M2C_UNK sp0;
    void *temp_r0;

    func_02053584();
    func_020534cc(&sp0, arg0);
    temp_r0 = M2C_FIELD(arg0, void **, 0x88);
    if (temp_r0 != NULL) {
        func_0200c408(temp_r0, M2C_FIELD(&sp0, s16 *, 0) + M2C_FIELD(temp_r0, s32 *, 0x24), M2C_FIELD(&sp0, s16 *, 2));
    }
}
