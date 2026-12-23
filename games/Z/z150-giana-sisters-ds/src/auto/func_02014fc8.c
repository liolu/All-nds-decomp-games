/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02014c80();                            /* extern */
M2C_UNK func_02014d18();                         /* extern */
M2C_UNK func_02015244();                            /* extern */
extern s32 *data_02063c00;
extern M2C_UNK data_02064240;

void func_02014fc8(void *arg0) {
    M2C_FIELD(&data_02064240, M2C_UNK(**)(s32, s32, s32, s32),
              0xC)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_02014c80();
    func_02015244();
    func_02014d18(8);
    *data_02063c00 = 0;
}
