#include "m2c.h"

M2C_UNK func_0208f4bc(); /* extern */
M2C_UNK func_0208f5c4(); /* extern */
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_ov002_02205300;

void func_ov002_02200140(void) {
    if (M2C_FIELD(&data_ov002_02205300, u8 *, 1) != 0) {
        return;
    }
    func_0208f5c4(&data_0210ac48, 0x17, 0);
    func_0208f4bc(&data_0210ac48, 0x17, 0, (s16) M2C_FIELD(&data_ov002_02205300, s32 *, 0x4C),
                  (s32) (s16) M2C_FIELD(&data_ov002_02205300, s32 *, 0x48), 0x80000000, -1);
    M2C_FIELD(&data_ov002_02205300, u8 *, 1) = 1U;
}
