/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020179b0();          /* extern */
extern M2C_UNK data_02184378;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020ccec8(void) {
    void *temp_r1;

    func_020179b0(&data_02184378, 0);
    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50);
    if (M2C_FIELD(temp_r1, s32 *, 0x48) == 0) {
        return;
    }
    M2C_FIELD(temp_r1, M2C_UNK(**)(), 0x4C)();
}
