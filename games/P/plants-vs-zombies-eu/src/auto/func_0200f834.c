/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200f3ac();                            /* extern */
M2C_UNK func_0200f46c();                     /* extern */
M2C_UNK func_0200fbb4();                            /* extern */
extern s32 *data_02100840;
extern M2C_UNK data_02100e80;

void func_0200f834(void *arg0) {
    M2C_FIELD(&data_02100e80, M2C_UNK(**)(M2C_UNK, s32, s32, s32),
              0xC)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_0200f3ac();
    func_0200fbb4();
    func_0200f46c(8);
    *data_02100840 = 0;
}
