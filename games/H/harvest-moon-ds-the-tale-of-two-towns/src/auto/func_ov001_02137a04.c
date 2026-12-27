/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_021367f0();                      /* extern */
M2C_UNK func_ov001_02136934();                      /* extern */
M2C_UNK func_ov001_021382b0();               /* extern */
extern M2C_UNK data_ov001_0224e148;

void func_ov001_02137a04(void) {
    func_ov001_021367f0();
    func_ov001_02136934();
    M2C_FIELD(&data_ov001_0224e148, s32 *, 0x1C) = 0;
    func_ov001_021382b0(0xD);
}
