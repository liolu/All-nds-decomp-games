/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ad24();                   /* extern */
M2C_UNK func_0208ad78();                   /* extern */
extern M2C_UNK data_020cecf4;

void func_02082ea8(s32 arg0) {
    void *temp_r4;

    func_0208ad24(&data_020cecf4);
    temp_r4                        = arg0 - 0x10;
    M2C_FIELD(temp_r4, u16 *, 0xE) = (u16) (M2C_FIELD(temp_r4, u16 *, 0xE) & ~2);
    func_0208ad78(&data_020cecf4);
}
