#include "m2c.h"

M2C_UNK func_0208b57c(); /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_020d23c0();   /* extern */
extern M2C_UNK data_02105024;
extern M2C_UNK data_ov029_02203724;

void func_ov029_02201444(void *arg0) {
    s32 sp4[4];
    s32 temp_r2;

    func_0208b83c(&data_02105024, 0);
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x4EB) - M2C_FIELD(arg0, u8 *, 0x4EA);
    if (temp_r2 == 0) {
        M2C_FIELD(arg0, s8 *, 0x484) = 0;
        return;
    }
    func_020d23c0(sp4, &data_ov029_02203724, temp_r2);
    func_0208b57c(&data_02105024, 0, 0x1C, 0x14, sp4);
}
