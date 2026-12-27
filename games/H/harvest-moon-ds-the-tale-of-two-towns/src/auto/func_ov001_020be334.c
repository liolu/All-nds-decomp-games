/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020c186c();                       /* extern */
M2C_UNK func_ov001_02113724();              /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020be334(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_ov001_02171738, void **, 0x18);
    func_ov001_02113724(func_ov001_020c186c(M2C_FIELD(temp_r4, u16 *, 2)), M2C_FIELD(temp_r4, u16 *, 4));
}
