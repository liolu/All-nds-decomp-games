/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200d8c8();                            /* extern */
M2C_UNK func_0200d988();                     /* extern */
M2C_UNK func_0200e0b4();                            /* extern */
extern s32 *data_020ef9e0;
extern M2C_UNK data_020f0020;

void func_0200dd50(void *arg0) {
    M2C_FIELD(&data_020f0020, M2C_UNK(**)(M2C_UNK, s32, s32, s32),
              0xC)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_0200d8c8();
    func_0200e0b4();
    func_0200d988(8);
    *data_020ef9e0 = 0;
}
