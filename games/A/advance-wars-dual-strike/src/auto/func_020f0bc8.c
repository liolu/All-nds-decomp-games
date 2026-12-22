/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020f8c20();                      /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020f0bc8(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) == 4) {
        return;
    }
    func_020f8c20(M2C_FIELD(temp_r3, u8 *, 2), M2C_FIELD(temp_r3, u8 *, 3));
}
