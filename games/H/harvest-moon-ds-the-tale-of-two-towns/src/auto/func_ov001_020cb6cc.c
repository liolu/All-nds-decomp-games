/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_01ff9818();                                /* extern */
M2C_UNK func_01ffc35c(); /* extern */
extern s32 data_ov001_02160ef4;
extern M2C_UNK data_ov001_021717e4;
extern M2C_UNK data_ov001_02171ec0;
extern M2C_UNK data_ov001_021746c0;

void func_ov001_020cb6cc(void) {
    s32 temp_r0;

    temp_r0 = func_01ff9818();
    if (data_ov001_02160ef4 == temp_r0) {
        return;
    }
    data_ov001_02160ef4 = temp_r0;
    func_01ffc35c(&data_ov001_02171ec0, &data_ov001_021746c0, M2C_FIELD(&data_ov001_021717e4, s32 *, 0x4C), 0xA00);
}
