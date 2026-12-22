/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020cb4a0();                            /* extern */
M2C_UNK func_020e1b4c();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020e1934(void) {
    void *temp_r0;
    void *temp_r2;

    func_020e1b4c();
    temp_r2                                               = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x38), s8 *, 2) = (s8) M2C_FIELD(temp_r2, s16 *, 0x42);
    temp_r0                                               = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), s8 *, 3) = (s8) M2C_FIELD(temp_r0, s16 *, 0x44);
    func_020cb4a0();
}
