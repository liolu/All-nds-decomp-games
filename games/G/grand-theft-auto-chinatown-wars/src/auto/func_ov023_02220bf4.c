/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1ac4();               /* extern */
M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020ade9c();              /* extern */
M2C_UNK func_020b4580();              /* extern */
M2C_UNK func_020b458c();              /* extern */
M2C_UNK func_020bf230();         /* extern */
s32 func_020bfc3c();                       /* extern */
M2C_UNK func_020c0144();              /* extern */
M2C_UNK func_020c0558();              /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov023_02220bf4(void *arg0) {
    void **temp_r0;

    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_020bf230(&data_021ebfe9, 1, 1);
    }
    func_020c0144(&data_021ebfe9, 0);
    func_020ade9c(&data_021ec67c, 0);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 0);
    func_020ab644(&data_021ebfe3, 1);
    func_020b458c(&data_021ebfe8, 0);
    func_020b4580(&data_021ebfe8, 1);
    func_020c0558(&data_021ebfe9, 1);
    func_020a1ac4(func_020a1988(0), 0, 0);
    temp_r0 = *M2C_FIELD(arg0, void ****, 0x38);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, u32), 8)(temp_r0, (u32) (M2C_FIELD(arg0, s32 *, 0x3C) * 4) >> 2);
    }
}
