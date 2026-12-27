/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_020f8578();                   /* extern */
M2C_UNK func_ov001_0212fdbc();                   /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c102c(void) {
    u16 temp_r1;

    func_ov001_020f8578(M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2));
    temp_r1 = M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2);
    if ((u32) temp_r1 >= 0x4E2U) {
        return;
    }
    if (temp_r1 == 8) {
        return;
    }
    func_0200ae8c(1);
    func_0200b514(6, 2);
    func_0200ae8c(0);
    func_ov001_0212fdbc(0xE15);
}
