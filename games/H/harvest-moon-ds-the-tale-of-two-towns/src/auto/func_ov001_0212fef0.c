/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201f16c();                         /* extern */
s32 func_ov001_0212fe90();                       /* extern */
extern M2C_UNK data_ov001_0219e110;

void func_ov001_0212fef0(void) {
    s32 temp_r5;

    temp_r5 = func_ov001_0212fe90(M2C_FIELD(&data_ov001_0219e110, s32 *, 0x5C));
    func_0201f16c(temp_r5 | func_ov001_0212fe90(M2C_FIELD(&data_ov001_0219e110, s32 *, 0x60)));
}
