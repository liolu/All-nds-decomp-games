/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206450c();                 /* extern */
M2C_UNK func_02064c28();    /* extern */

void func_0204d390(void *arg0) {
    u8 temp_r1;
    void *temp_r0;
    void *temp_r0_2;

    func_02064c28(arg0, M2C_FIELD(arg0, void **, 4), 1, 0x20);
    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if ((s32) ((s32) M2C_FIELD(temp_r0, s32 *, 0) >> 8) < 0x80) {
        func_0206450c(arg0, 0x100);
        return;
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), u8 *, 0x18);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(temp_r0, s32 *, 4) = 0x2A00;
            break;
        case 1:
            M2C_FIELD(temp_r0, s32 *, 4) = 0x5400;
            break;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x20), void **, 0x10), void **, 4), s32 *, 4) =
        (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
}
