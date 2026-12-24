/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();             /* extern */
M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_020a87e0();          /* extern */
extern M2C_UNK data_021e1244;
extern M2C_UNK data_021e1944;
extern M2C_UNK data_021e1a3c;

void func_020a8798(s32 arg0, void *arg1) {
    s32 sp8[2];
    void *temp_r2;

    temp_r2                      = M2C_FIELD(arg1, void **, 0);
    (*(s32 *) sp8)               = temp_r2;
    M2C_FIELD(temp_r2, s32 *, 4) = (s32) (M2C_FIELD(temp_r2, s32 *, 4) + 1);
    M2C_FIELD(sp8, s32 *, 4)     = M2C_FIELD(arg1, s32 *, 4);
    func_020a87e0(&data_021e1244, sp8);
    func_01ff80e0((*(s32 *) sp8), sp8);
    M2C_FIELD(&data_021e1944, s8 *, 0x18) = 1;
    func_020515b8(&data_021e1a3c, 0x12, 0, 0, 0, 0);
}
