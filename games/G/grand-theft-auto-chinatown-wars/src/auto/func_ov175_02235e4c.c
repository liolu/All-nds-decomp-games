/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778(); /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_02055e14();           /* extern */
void *func_02056074();                       /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_027e0118;

void func_ov175_02235e4c(void) {
    s32 temp_r1;
    s32 var_r1;
    void **temp_r0;
    void *temp_r0_2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (M2C_FIELD(temp_r4, s32 *, 0xA0) == 2) {
        M2C_FIELD(temp_r4, s32 *, 0xA0) = 3;
        temp_r1                         = M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x90), s32 *, 4) + 0x14;
        if (temp_r1 != 0) {
            var_r1 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
        } else {
            var_r1 = 0;
        }
        func_02055e14(M2C_FIELD(temp_r4, void ***, 0xA8), var_r1, 1);
        temp_r0 = M2C_FIELD(temp_r4, void ***, 0xA8);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0xC)(temp_r0, 0x8C, 0x43);
        temp_r0_2                        = func_02056074(M2C_FIELD(temp_r4, void ***, 0xA8));
        M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) (0x14 | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3));
        func_0200c420(func_02056074(M2C_FIELD(temp_r4, void ***, 0xA8)), 1);
        func_0200c420(M2C_FIELD(temp_r4, void **, 0xDC), 0);
    }
}
