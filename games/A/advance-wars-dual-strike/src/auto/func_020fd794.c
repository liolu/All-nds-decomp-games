/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8be0();           /* extern */
s32 func_020fac60();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020fd794(void) {
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;

    if (func_020fac60() != 0) {
        temp_r2 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4);
        func_01ff8be0(0, M2C_FIELD(temp_r2, s16 *, 0x1E) - (M2C_FIELD(temp_r2, u16 *, 0x26) * 0x10),
                      M2C_FIELD(temp_r2, s16 *, 0x20) - (M2C_FIELD(temp_r2, u16 *, 0x28) * 0x10));
    }
    temp_r2_2 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4);
    func_01ff8be0(1, M2C_FIELD(temp_r2_2, s16 *, 0x1E) - (M2C_FIELD(temp_r2_2, u16 *, 0x26) * 0x10),
                  M2C_FIELD(temp_r2_2, s16 *, 0x20) - (M2C_FIELD(temp_r2_2, u16 *, 0x28) * 0x10));
    temp_r2_3 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4);
    func_01ff8be0(2, M2C_FIELD(temp_r2_3, s16 *, 0x1E) - (M2C_FIELD(temp_r2_3, u16 *, 0x26) * 0x10),
                  M2C_FIELD(temp_r2_3, s16 *, 0x20) - (M2C_FIELD(temp_r2_3, u16 *, 0x28) * 0x10));
    temp_r2_4 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4);
    func_01ff8be0(3, M2C_FIELD(temp_r2_4, s16 *, 0x1E) - (M2C_FIELD(temp_r2_4, u16 *, 0x26) * 0x10),
                  M2C_FIELD(temp_r2_4, s16 *, 0x20) - (M2C_FIELD(temp_r2_4, u16 *, 0x28) * 0x10));
}
