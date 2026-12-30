#include "m2c.h"

M2C_UNK func_0208aa88(); /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_020d066c();   /* extern */
extern M2C_UNK data_02101f88;
extern M2C_UNK data_ov029_02200c80;

void func_ov029_021fea04(void *arg0) {
    s32 sp4[4];
    s32 temp_r2;

    func_0208ad44(&data_02101f88, 0);
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x4EB) - M2C_FIELD(arg0, u8 *, 0x4EA);
    if (temp_r2 == 0) {
        M2C_FIELD(arg0, s8 *, 0x484) = 0;
        return;
    }
    func_020d066c(sp4, &data_ov029_02200c80, temp_r2);
    func_0208aa88(&data_02101f88, 0, 0x1C, 0x14, sp4);
}
