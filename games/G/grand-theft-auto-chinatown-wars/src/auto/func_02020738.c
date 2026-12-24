/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa70c();         /* extern */
void *func_01ffa838();                              /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_02020010();                      /* extern */
M2C_UNK func_020201e8();                 /* extern */
M2C_UNK func_02028b04();                 /* extern */
extern M2C_UNK data_027e02e8;

void func_02020738(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_01ffa838();
    func_020201e8(temp_r0, 1);
    func_02028b04(arg0 + 0x1D80, temp_r0);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), void ***, 4) = (void **) M2C_FIELD(temp_r0, void ***, 4);
    *M2C_FIELD(temp_r0, void ***, 4)                       = M2C_FIELD(temp_r0, void **, 0);
    M2C_FIELD(temp_r0, void **, 0)                         = NULL;
    func_01ffa70c(&data_027e02e8, M2C_FIELD(temp_r0, s32 *, 0xA8), M2C_FIELD(temp_r0, s32 *, 0xAC));
    if (temp_r0 != NULL) {
        func_02020010(temp_r0);
        func_02001870(temp_r0);
    }
}
