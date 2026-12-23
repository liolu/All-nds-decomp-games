/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020e24a4();                            /* extern */
M2C_UNK func_020e2548();                         /* extern */
M2C_UNK func_020e2ab4();                            /* extern */
extern s32 *data_0214b5c0;
extern M2C_UNK data_0214bc00;

void func_020e27f8(void *arg0) {
    M2C_FIELD(&data_0214bc00, M2C_UNK(**)(s32, s32, s32, s32),
              4)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_020e24a4();
    func_020e2ab4();
    func_020e2548(8);
    *data_0214b5c0 = 0;
}
