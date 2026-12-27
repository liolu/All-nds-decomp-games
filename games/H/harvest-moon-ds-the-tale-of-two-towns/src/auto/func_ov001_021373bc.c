/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020117ac();                            /* extern */
M2C_UNK func_020118ec();                            /* extern */
M2C_UNK func_ov001_021379d8();                      /* extern */
extern M2C_UNK data_ov001_0224e120;

void func_ov001_021373bc(s32 arg0) {
    M2C_FIELD(&data_ov001_0224e120, s32 *, 0x10) = arg0;
    func_020117ac();
    func_020118ec();
    func_ov001_021379d8();
}
