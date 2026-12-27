/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202eab8();          /* extern */
M2C_UNK func_0202eb18(); /* extern */
s32 func_020316f0();                       /* extern */
extern M2C_UNK data_ov001_021a05a0;
extern M2C_UNK data_ov001_021a05a4;
extern M2C_UNK data_ov001_021a05ac;

void func_ov001_0213131c(void) {
    if (M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x24) != -2) {
        return;
    }
    if (func_020316f0(&data_ov001_021a05ac) != 0) {
        return;
    }
    func_0202eab8(&data_ov001_021a05a4, 0);
    func_0202eb18(&data_ov001_021a05a4, 0x7F, 0x10);
    M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x24) = -1;
}
