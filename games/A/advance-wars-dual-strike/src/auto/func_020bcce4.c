/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024054();          /* extern */
extern M2C_UNK data_02184258;
extern M2C_UNK data_021a1f9c;
extern s32 data_027e027c;
extern s32 data_027e0284;
extern M2C_UNK data_027e0288;

s32 func_020bcce4(void) {
    void *temp_r2;

    if (data_027e027c == M2C_FIELD(&data_027e0288, s32 *, 4)) {
        return 0;
    }
    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (temp_r2 == &data_021a1f9c) {
        return 0;
    }
    if (M2C_FIELD(((M2C_FIELD(temp_r2, u16 *, 2) * 0x98) + M2C_FIELD(temp_r2, s32 *, 0x5A58)), u8 *, 0x1A) == 1) {
        return 0;
    }
    func_02024054(&data_02184258, 3);
    return 1;
}
