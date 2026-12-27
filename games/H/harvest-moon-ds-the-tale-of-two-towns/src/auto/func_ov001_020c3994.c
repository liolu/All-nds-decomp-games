/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f8578();                   /* extern */
M2C_UNK func_ov001_020f93c8();               /* extern */
M2C_UNK func_ov001_0212fdbc();                   /* extern */
extern M2C_UNK data_ov001_02171754;
extern M2C_UNK data_ov001_0217176c;

void func_ov001_020c3994(void) {
    s32 temp_r4;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_ov001_0217176c + (M2C_FIELD(&data_ov001_02171754, s32 *, 4) * 8)));
    if ((temp_r4 != 0x49) && (temp_r4 != 0x52)) {
        func_ov001_020f93c8(0);
        func_ov001_020f93c8(1);
        func_ov001_0212fdbc(0xDAD);
    }
    func_ov001_020f8578((u16) (temp_r4 + 0x346));
}
