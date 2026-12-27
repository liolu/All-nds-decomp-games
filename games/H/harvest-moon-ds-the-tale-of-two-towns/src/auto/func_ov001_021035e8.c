/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ff95c4();                    /* extern */
M2C_UNK func_ov001_0210164c();                      /* extern */
extern M2C_UNK data_ov001_021860f8;

void func_ov001_021035e8(void) {
    func_ov001_0210164c();
    func_01ff95c4((s16) M2C_FIELD(&data_ov001_021860f8, s32 *, 0x24), (s16) M2C_FIELD(&data_ov001_021860f8, s32 *, 0x1C));
}
