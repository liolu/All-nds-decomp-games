/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02086604(); /* extern */
extern M2C_UNK data_ov001_0215a810;
extern M2C_UNK data_ov001_0215abe8;

void func_ov001_02086868(void *arg0) {
    M2C_UNK *var_r1;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u8 *, 0x1B) == 4) {
        var_r1 = &data_ov001_0215a810;
    } else {
        var_r1 = &data_ov001_0215abe8;
    }
    func_ov001_02086604(arg0, var_r1, 0x29);
}
