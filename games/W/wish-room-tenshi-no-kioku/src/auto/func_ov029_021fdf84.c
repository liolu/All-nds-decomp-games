#include "m2c.h"

M2C_UNK func_0208a12c(); /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_020d0504();   /* extern */
extern M2C_UNK data_02102044;
extern M2C_UNK data_ov029_02200264;

void func_ov029_021fdf84(void *arg0) {
    s32 sp4[4];
    s32 temp_r2;

    func_0208a3ac(&data_02102044, 0);
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x4EB) - M2C_FIELD(arg0, u8 *, 0x4EA);
    if (temp_r2 == 0) {
        M2C_FIELD(arg0, s8 *, 0x484) = 0;
        return;
    }
    func_020d0504(sp4, &data_ov029_02200264, temp_r2);
    func_0208a12c(&data_02102044, 0, 0x1C, 0x14, sp4);
}
