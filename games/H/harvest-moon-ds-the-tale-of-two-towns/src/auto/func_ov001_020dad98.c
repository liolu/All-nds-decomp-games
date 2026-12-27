/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f8578();                   /* extern */
M2C_UNK func_ov001_0212fdbc();                   /* extern */
extern s32 data_ov001_02161168;

void func_ov001_020dad98(void) {
    if (data_ov001_02161168 == -1) {
        return;
    }
    func_ov001_020f8578((u16) data_ov001_02161168);
    func_ov001_0212fdbc(0xE15);
    data_ov001_02161168 = -1;
}
