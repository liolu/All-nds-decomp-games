/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205df14();         /* extern */
M2C_UNK func_ov112_02239478();             /* extern */
M2C_UNK func_ov112_022397d0();             /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e273c;

void func_ov112_02239aac(s32 arg0) {
    s32 sp0[2];
    s32 temp_r0;
    void *temp_r4;

    if (M2C_FIELD(&data_021e273c, s32 *, 0x18) == 3) {
        temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
        func_0205df14(sp0, 0xE, arg0);
        temp_r0 = M2C_FIELD(temp_r4, s32 *, 0xA00);
        if (temp_r0 == 2) {
            func_ov112_02239478(sp0);
            return;
        } else if (temp_r0 == 4) {
            func_ov112_022397d0(sp0);
        }
    }
}
