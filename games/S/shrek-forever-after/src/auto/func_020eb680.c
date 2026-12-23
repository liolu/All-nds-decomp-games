/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020eb334();                 /* extern */
M2C_UNK func_020eb3c8();                      /* extern */
M2C_UNK func_020eb720();                      /* extern */
M2C_UNK func_020eb79c();                            /* extern */
M2C_UNK func_020eb8c8();                            /* extern */
M2C_UNK func_020eb8ec();                            /* extern */
M2C_UNK func_020ebc74();                      /* extern */
M2C_UNK func_020ecfa8();                            /* extern */
extern M2C_UNK data_0214d560;

void func_020eb680(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_0214d560, void ***, 8);
    func_020eb8c8();
    func_020ebc74(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020eb334(temp_r0, temp_r4);
    }
    func_020eb3c8(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_020eb720(temp_r4 + 0x9C);
    func_020eb8ec();
    func_020eb79c();
    func_020ecfa8();
}
