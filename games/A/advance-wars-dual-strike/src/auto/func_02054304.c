/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200adb4();            /* extern */
M2C_UNK func_0201e6ac();                         /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_02054304(void) {
    M2C_UNK (*temp_r0)();

    func_0200adb4(0, 0);
    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(), 0x38);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    func_0201e6ac(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2));
}
