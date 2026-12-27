/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
extern M2C_UNK data_ov001_02259c14;

void func_ov001_0214c144(void) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0xB04);
    M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0xB04) = (s32) (temp_r1 - 1);
    if (temp_r1 >= 0) {
        return;
    }
    func_0200b514(1, 2);
    func_ov001_02099840(1);
}
