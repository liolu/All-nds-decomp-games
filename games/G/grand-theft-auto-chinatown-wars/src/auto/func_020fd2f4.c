/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_0200c4d0();                 /* extern */
extern M2C_UNK data_021e233c;
extern M2C_UNK data_027e0118;

void func_020fd2f4(void *arg0) {
    s32 temp_r1;
    void *var_r0;

    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        temp_r1 = M2C_FIELD(M2C_FIELD(&data_021e233c, void **, 0x18), s32 *, 4) + 0x2E4;
        if (temp_r1 != 0) {
            var_r0 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0xF8, 0x1B8, 3, 0x10, 0, 0);
        } else {
            var_r0 = NULL;
        }
        M2C_FIELD(arg0, void **, 4)   = var_r0;
        M2C_FIELD(var_r0, u8 *, 0x12) = (u8) (3 & M2C_FIELD(var_r0, u8 *, 0x12));
        func_0200c420(M2C_FIELD(arg0, void **, 4), 0);
        func_0200c4d0(M2C_FIELD(arg0, void **, 4), 0);
    }
}
