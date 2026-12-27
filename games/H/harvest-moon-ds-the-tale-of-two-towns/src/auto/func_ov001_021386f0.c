/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8(); /* extern */
M2C_UNK func_ov001_0213766c();               /* extern */
M2C_UNK func_ov001_021382b0();               /* extern */
extern M2C_UNK data_ov001_0224e1a0;
extern M2C_UNK data_ov001_0224e280;
extern M2C_UNK data_ov001_0224e380;

void func_ov001_021386f0(void) {
    func_02025da8(&data_ov001_0224e1a0, 0, 0x40);
    func_02025da8(&data_ov001_0224e280, 0, 0x80);
    M2C_FIELD(&data_ov001_0224e380, s32 *, 8) = 0;
    func_ov001_0213766c(0);
    func_ov001_021382b0(6);
}
