/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02061ab8();              /* extern */
M2C_UNK func_020b3778();                      /* extern */
extern M2C_UNK data_0212860c;

void func_0201f9ec(void *arg0) {
    func_02061ab8(&data_0212860c, M2C_FIELD(arg0, s32 *, 0x3FC));
    func_020b3778(arg0 + 0x2DC);
    func_02061ab8(&data_0212860c, M2C_FIELD(arg0, s32 *, 0x2D8));
    func_020b3778(arg0 + 0x1B8);
    func_02061ab8(&data_0212860c, M2C_FIELD(arg0, s32 *, 0x1B4));
    func_020b3778(arg0 + 0x94);
}
