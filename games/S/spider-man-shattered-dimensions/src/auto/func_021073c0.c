/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02107078();                            /* extern */
M2C_UNK func_02107110();                         /* extern */
M2C_UNK func_02107648();                            /* extern */
extern s32 *data_02163d60;
extern M2C_UNK data_021643a0;

void func_021073c0(void *arg0) {
    M2C_FIELD(&data_021643a0, M2C_UNK(**)(s32, s32, s32, s32),
              0xC)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_02107078();
    func_02107648();
    func_02107110(8);
    *data_02163d60 = 0;
}
