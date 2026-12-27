/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f8190();              /* extern */
extern M2C_UNK data_ov001_021807ac;

void func_ov001_020f81f4(void *arg0, s32 arg1) {
    M2C_FIELD(&data_ov001_021807ac, s32 *, 0x40) = arg1;
    M2C_FIELD(&data_ov001_021807ac, s8 *, 2)     = 1;
    func_ov001_020f8190(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
}
