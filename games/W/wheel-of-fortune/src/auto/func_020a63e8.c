/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a60a0();                            /* extern */
M2C_UNK func_020a6138();                         /* extern */
M2C_UNK func_020a6670();                            /* extern */
extern s32 *data_020f1c80;
extern M2C_UNK data_020f22c0;

void func_020a63e8(void *arg0) {
    M2C_FIELD(&data_020f22c0, M2C_UNK(**)(s32, s32, s32, s32),
              0xC)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_020a60a0();
    func_020a6670();
    func_020a6138(8);
    *data_020f1c80 = 0;
}
