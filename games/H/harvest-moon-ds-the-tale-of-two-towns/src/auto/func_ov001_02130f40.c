/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202671c();            /* extern */
M2C_UNK func_02031688();     /* extern */
extern M2C_UNK data_ov001_021a05a0;
extern M2C_UNK data_ov001_021a05ac;

void func_ov001_02130f40(s32 arg0) {
    M2C_FIELD(&data_ov001_021a05a0, s32 *, 8) = arg0;
    func_0202671c(1, 1);
    func_02031688(&data_ov001_021a05ac, arg0, 0);
}
