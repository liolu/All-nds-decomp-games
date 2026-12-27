/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020993e0();               /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
extern void *data_ov001_0216d53c;

void func_ov001_02098b9c(void) {
    void *temp_r4;

    temp_r4 = data_ov001_0216d53c;
    func_ov001_020993e0(0x30);
    M2C_FIELD(temp_r4, s16 *, 0x3A6) = 0;
    func_ov001_02130b54(0xE2);
    func_ov001_02099840(4);
}
