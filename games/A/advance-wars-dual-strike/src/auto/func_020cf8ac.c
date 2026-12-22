/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020ce664();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020cf8ac(void) {
    M2C_UNK (*temp_r0)();

    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x84) == 0) {
        return;
    }
    func_020ce664();
    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(), 0x44);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0();
}
