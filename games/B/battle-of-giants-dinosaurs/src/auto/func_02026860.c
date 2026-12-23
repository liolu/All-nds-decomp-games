/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020268b4();                      /* extern */
M2C_UNK func_02026a9c();                      /* extern */
M2C_UNK func_02026b08();                 /* extern */
M2C_UNK func_0202ba08();                 /* extern */
M2C_UNK func_0205a3cc();                         /* extern */

void func_02026860(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r1;
    void *temp_r0;

    func_0205a3cc(arg0 + 0x54);
    M2C_FIELD(arg0, s32 *, 0x70)    = 0;
    M2C_FIELD(arg0, s32 *, 0x74)    = arg1;
    temp_r0                         = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r0, s32 *, 0x24) = arg3;
    M2C_FIELD(temp_r0, s32 *, 0x28) = arg4;
    func_0202ba08(temp_r0, arg2);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x34) != 0) {
        func_02026a9c(arg0);
    } else {
        func_020268b4(arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x91) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02026b08(arg0, var_r1);
}
