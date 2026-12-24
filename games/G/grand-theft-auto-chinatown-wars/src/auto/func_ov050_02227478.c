/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a7e3c();         /* extern */
M2C_UNK func_020b1c70();         /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov050_02227478(void) {
    s32 sp0[2];

    func_020a7e3c(&data_021ec7a8, 0, 0);
    func_020a7e3c(&data_021ec7a8, 1, 0);
    func_020a7e3c(&data_021ec7a8, 2, 0);
    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
    func_020a7e3c(&data_021ec7a8, 0, 0);
    func_020a7e3c(&data_021ec7a8, 1, 0);
    func_020a7e3c(&data_021ec7a8, 2, 0);
}
