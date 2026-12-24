/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_020534cc();               /* extern */

void func_0205ddc4(void *arg0, s32 arg1) {
    s16 sp0;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    func_020534cc(&sp0, arg0);
    temp_r0 = M2C_FIELD(arg0, void **, 0xA8);
    if (temp_r0 != NULL) {
        func_0200c408(temp_r0, sp0 + 8 + arg1, M2C_FIELD(temp_r0, s16 *, 0x1A));
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0xAC);
    if (temp_r0_2 != NULL) {
        func_0200c408(temp_r0_2, sp0 + 8 + arg1, M2C_FIELD(temp_r0_2, s16 *, 0x1A));
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0xB0);
    if (temp_r0_3 != NULL) {
        func_0200c408(temp_r0_3, sp0 + 8 + arg1, M2C_FIELD(temp_r0_3, s16 *, 0x1A));
    }
    temp_r0_4 = M2C_FIELD(arg0, void **, 0xB4);
    if (temp_r0_4 != NULL) {
        func_0200c408(temp_r0_4, sp0 + 8 + arg1, M2C_FIELD(temp_r0_4, s16 *, 0x1A));
    }
}
