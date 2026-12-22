/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0202aaa8(); /* extern */
M2C_UNK func_0202c068(); /* extern */
extern M2C_UNK data_020734fa;
extern M2C_UNK data_020734fc;

void func_0203f9ac(void *arg0) {
    s32 temp_r2;
    void *var_r1;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x20) << 0x1F) >> 0x1F) == 0) {
        var_r1 = arg0 + 0x21;
    } else {
        var_r1 = M2C_FIELD(arg0, void **, 0x28);
    }
    func_0202c068(M2C_FIELD(arg0, s32 *, 0x40), var_r1, M2C_FIELD(arg0, s16 *, 4), M2C_FIELD(arg0, s16 *, 6), &data_020734fa,
                  0, 0xA);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r2 < 1) {
        return;
    }
    func_0202aaa8((s16) (M2C_FIELD(arg0, s16 *, 4) - 2), (s16) (M2C_FIELD(arg0, s16 *, 6) + 5), 0xB, (u16) (temp_r2 + 2), 2,
                  &data_020734fc, 0x1F);
}
