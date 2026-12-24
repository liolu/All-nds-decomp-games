#include "m2c.h"

M2C_UNK func_02089d68(); /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_020d0218();   /* extern */
extern M2C_UNK data_02101b44;
extern M2C_UNK data_ov029_022001e4;

void func_ov029_021fdf04(void *arg0) {
    s32 sp4[4];
    s32 temp_r2;

    func_0208a028(&data_02101b44, 0);
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x4EB) - M2C_FIELD(arg0, u8 *, 0x4EA);
    if (temp_r2 == 0) {
        M2C_FIELD(arg0, s8 *, 0x484) = 0;
        return;
    }
    func_020d0218(sp4, &data_ov029_022001e4, temp_r2);
    func_02089d68(&data_02101b44, 0, 0x1C, 0x14, sp4);
}
