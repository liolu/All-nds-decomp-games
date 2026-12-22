/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020cb514();                            /* extern */
M2C_UNK func_020fad78();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020cb4a0(void) {
    M2C_UNK (*temp_r0)();
    M2C_UNK (*temp_r0_2)();

    func_020cb514();
    temp_r0 = *M2C_FIELD((data_027e027c + (data_027e0284 * 4)), M2C_UNK(***)(), 0x50);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(), 4);
    if (temp_r0_2 != NULL) {
        temp_r0_2();
    }
    func_020fad78();
}
