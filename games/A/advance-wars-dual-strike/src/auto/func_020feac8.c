/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff9f9c();                            /* extern */
M2C_UNK func_020e45f4();                            /* extern */
M2C_UNK func_020f9534();                            /* extern */
M2C_UNK func_020f9764();                            /* extern */
M2C_UNK func_020faab0();                            /* extern */
M2C_UNK func_020fe0d4();                            /* extern */
M2C_UNK func_020fe390();                            /* extern */
M2C_UNK func_020fe774();                            /* extern */
extern M2C_UNK data_021a1f9c;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020feac8(void) {
    void *temp_r1;

    func_01ff9f9c();
    func_020faab0();
    func_01ff9f9c();
    func_020f9534();
    func_01ff9f9c();
    func_020f9764();
    func_01ff9f9c();
    func_020e45f4();
    func_01ff9f9c();
    func_020fe774();
    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if ((temp_r1 == &data_021a1f9c) && (M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x1C4), u16 *, 0x34) == 0xF8)) {
        func_01ff9f9c();
        func_020fe0d4();
        return;
    }
    func_01ff9f9c();
    func_020fe390();
}
