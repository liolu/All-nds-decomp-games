/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206d0bc();                         /* extern */
M2C_UNK func_0206d0cc();                    /* extern */
M2C_UNK func_0206d7ec();                      /* extern */

void func_02073fdc(void **arg0, void *arg1) {
    void *temp_r2;
    void *temp_r4;

    temp_r2 = *arg0;
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        temp_r4                          = M2C_FIELD(arg1, void **, 4);
        M2C_FIELD(temp_r2, s32 *, 0x238) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x238) - 1);
        func_0206d0cc(M2C_FIELD(temp_r4, s32 *, 4), 2);
        func_0206d0bc(M2C_FIELD(temp_r4, s32 *, 4));
        func_0206d7ec(M2C_FIELD(temp_r4, void **, 0x18));
        M2C_FIELD(temp_r4, void **, 0x18) = NULL;
        func_0206d7ec(M2C_FIELD(temp_r4, void **, 8));
        M2C_FIELD(temp_r4, void **, 8) = NULL;
    }
    func_0206d7ec(M2C_FIELD(arg1, void **, 4));
    M2C_FIELD(arg1, void **, 4) = NULL;
    func_0206d7ec(arg1);
}
