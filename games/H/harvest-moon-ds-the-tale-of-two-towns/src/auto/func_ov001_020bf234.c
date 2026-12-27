/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f5f10();                      /* extern */
M2C_UNK func_ov001_020f6150();                      /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020bf234(void) {
    func_ov001_020f5f10();
    func_ov001_020f6150();
    M2C_FIELD(&data_ov001_02171738, s32 *, 0xC) = 1;
}
