/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020327e8();              /* extern */
s32 func_02032ed0();                       /* extern */
void *func_ov002_021432e0();                        /* extern */
extern M2C_UNK data_ov002_02147b80;
extern M2C_UNK data_ov002_02147b98;

void func_ov002_021432f0(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4                      = func_ov002_021432e0();
    temp_r0                      = func_02032ed0(&data_ov002_02147b80);
    M2C_FIELD(temp_r4, s32 *, 4) = temp_r0;
    func_020327e8(temp_r0, &data_ov002_02147b98);
}
