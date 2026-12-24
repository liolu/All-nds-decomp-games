/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();            /* extern */
s16 func_01ff8114();                             /* extern */
M2C_UNK func_02001498();           /* extern */
M2C_UNK func_020739e8();                      /* extern */
extern M2C_UNK data_0215f9b4;
extern M2C_UNK data_027e0928;

void *func_0208c54c(void *arg0) {
    s32 sp0[2];
    s16 temp_r4;
    s16 temp_r6;
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215f9b4;
    if (*M2C_FIELD(arg0, void ****, 0x10) != NULL) {
        temp_r4                  = M2C_FIELD(arg0, s16 *, 0x1C);
        temp_r6                  = func_01ff8114(temp_r4 + 0x4000);
        M2C_FIELD(sp0, s16 *, 0) = func_01ff8114(temp_r4);
        M2C_FIELD(sp0, s16 *, 2) = temp_r6;
        M2C_FIELD(sp0, s16 *, 4) = 0;
        temp_r0                  = *M2C_FIELD(arg0, void ****, 0x10);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK *), 0x3C)(temp_r0, sp0);
    }
    func_01ff80e0(M2C_FIELD(arg0, void ****, 0x10), arg0 + 0x10);
    func_020739e8(arg0);
    func_02001498(&data_027e0928, arg0);
    return arg0;
}
